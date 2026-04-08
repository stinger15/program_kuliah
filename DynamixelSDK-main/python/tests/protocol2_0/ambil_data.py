import time
from dynamixel_sdk import *

# Konstanta
MY_DXL = 'X_SERIES'  # Seri Dynamixel yang digunakan
ADDR_TORQUE_ENABLE = 64
ADDR_GOAL_POSITION = 116
LEN_GOAL_POSITION = 4
ADDR_PRESENT_POSITION = 132
LEN_PRESENT_POSITION = 4
ADDR_PRESENT_VELOCITY = 128
LEN_PRESENT_VELOCITY = 4

# Konversi sudut ke nilai posisi Dynamixel
def angle_to_position(angle):
    return int((angle * 4096 / 360) + 2048)

DXL_MINIMUM_POSITION_VALUE = angle_to_position(-80)
DXL_MAXIMUM_POSITION_VALUE = angle_to_position(55)
POSITION_STEP = 256

BAUDRATE = 1000000
PROTOCOL_VERSION = 2.0

DXL1_ID = 2
DXL2_ID = 9
DEVICENAME = 'COM5'

TORQUE_ENABLE = 1
TORQUE_DISABLE = 0
DXL_MOVING_STATUS_THRESHOLD = 20

# Inisialisasi Port dan Packet Handler
portHandler = PortHandler(DEVICENAME)
packetHandler = PacketHandler(PROTOCOL_VERSION)

groupSyncWrite = GroupSyncWrite(portHandler, packetHandler, ADDR_GOAL_POSITION, LEN_GOAL_POSITION)
groupSyncRead = GroupSyncRead(portHandler, packetHandler, ADDR_PRESENT_POSITION, LEN_PRESENT_POSITION)
groupSyncReadVelocity = GroupSyncRead(portHandler, packetHandler, ADDR_PRESENT_VELOCITY, LEN_PRESENT_VELOCITY)

# Membuka port komunikasi
if not portHandler.openPort():
    print("Failed to open the port")
    quit()

if not portHandler.setBaudRate(BAUDRATE):
    print("Failed to change the baudrate")
    quit()

# Mengaktifkan torsi (Torque Enable)
packetHandler.write1ByteTxRx(portHandler, DXL1_ID, ADDR_TORQUE_ENABLE, TORQUE_ENABLE)
packetHandler.write1ByteTxRx(portHandler, DXL2_ID, ADDR_TORQUE_ENABLE, TORQUE_ENABLE)

# Menambahkan motor ke GroupSyncRead
if not groupSyncRead.addParam(DXL2_ID):
    print("Failed to add DXL2 to Sync Read")
if not groupSyncReadVelocity.addParam(DXL2_ID):
    print("Failed to add DXL2 to Velocity Sync Read")

# Membuka file untuk menyimpan log
with open("dynamixel_data_log.txt", "w") as file:
    for goal_position in range(DXL_MINIMUM_POSITION_VALUE, DXL_MAXIMUM_POSITION_VALUE + 1, POSITION_STEP):
        param_goal_position = [DXL_LOBYTE(DXL_LOWORD(goal_position)), DXL_HIBYTE(DXL_LOWORD(goal_position)),
                               DXL_LOBYTE(DXL_HIWORD(goal_position)), DXL_HIBYTE(DXL_HIWORD(goal_position))]
        
        # Mengirim posisi tujuan ke motor
        groupSyncWrite.addParam(DXL2_ID, param_goal_position)
        groupSyncWrite.txPacket()
        groupSyncWrite.clearParam()
        
        start_time = time.time()
        while time.time() - start_time < 5:
            groupSyncRead.txRxPacket()
            groupSyncReadVelocity.txRxPacket()
            
            # Membaca posisi
            if groupSyncRead.isAvailable(DXL2_ID, ADDR_PRESENT_POSITION, LEN_PRESENT_POSITION):
                dxl2_present_position = groupSyncRead.getData(DXL2_ID, ADDR_PRESENT_POSITION, LEN_PRESENT_POSITION)
            else:
                dxl2_present_position = "ERROR"

            # Membaca kecepatan
            if groupSyncReadVelocity.isAvailable(DXL2_ID, ADDR_PRESENT_VELOCITY, LEN_PRESENT_VELOCITY):
                dxl2_present_velocity = groupSyncReadVelocity.getData(DXL2_ID, ADDR_PRESENT_VELOCITY, LEN_PRESENT_VELOCITY)
            else:
                dxl2_present_velocity = "ERROR"
            
            log_data = f"[ID:{DXL2_ID}] GoalPos:{goal_position} PresPos:{dxl2_present_position} PresVel:{dxl2_present_velocity}\n"
            
            print(log_data, end="")
            file.write(log_data)
            time.sleep(0.1)  # Print setiap 0.1 detik

# Menonaktifkan torsi (Torque Disable)
packetHandler.write1ByteTxRx(portHandler, DXL2_ID, ADDR_TORQUE_ENABLE, TORQUE_DISABLE)

# Menutup port komunikasi
portHandler.closePort()
print("Program selesai.")