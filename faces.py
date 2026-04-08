#pake cvzone buat detect muka
import cv2
from cvzone.FaceDetectionModule import FaceDetector
#tinggal masukin module buat ngedetect wajah dan diinisialisasikan 
#menggunakan video capture untuk mengaktifkan kamera komputer
cap = cv2.VideoCapture(0)
detector = FaceDetector()

while True:
    # nah dari sini menggunakan while loop untuk loop code menampilkan hasil kamera sekaligus hasi face detector
    success, vid = cap.read()
    vid2, bBoxes = detector.findFaces(vid)
    cv2.imshow("Video", vid2)
    cv2.waitKey(1)

cv2.DestroyAllWindows()