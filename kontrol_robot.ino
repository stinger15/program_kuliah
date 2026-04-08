#define pulse_rotation 3450  //
#define d_wheel 6.7           // cm
#define k_wheel (3.14 * d_wheel)
#define TICKS_PER_CM (pulse_rotation / k_wheel)

/*
   range speed -50 0 50
    0 = enable
    1 = speed L
    2 = speed R
    3 = reset counter
    4 = counter L
    5 = counter R
*/
#include <Encoder.h>

#define CMD_STOP 's'
#define CMD_MAJU 'm'
#define CMD_KIRI 'a'
#define CMD_KANAN 'd'
#define CMD_MUNDUR 'x'

Encoder myEncL(19, 18);
Encoder myEncR(21, 20);
int command = 0;

const float ppr = pulse_rotation / k_wheel;

long oldPositionL = -999;
long oldPositionR = -999;

int cmpsToTicksPerLoop(float cmps, float dt_s) {
  return (int)(cmps * TICKS_PER_CM * dt_s + 0.5);
}

void read_encoder() {
  long newPositionL = myEncL.read();
  long newPositionR = myEncR.read();
  if (newPositionL != oldPositionL || newPositionR != oldPositionR) {
    oldPositionL = newPositionL;
    oldPositionR = newPositionR;
    Serial.print(newPositionL);
    Serial.print('\t');
    Serial.println(newPositionR);  // Serial.print('\t');
  }
}

// PIN DRIVER MOTOR
const unsigned int DIR_L = 5;
const unsigned int DIR_LL = 6;
const unsigned int PWM_L = 8;

const unsigned int DIR_R = 4;
const unsigned int DIR_RR = 3;
const unsigned int PWM_R = 9;

float mErrL = 0, mErrR = 0;
float mdErrL = 0, mdErrR = 0;
float SpeedL = 0, SpeedR = 0;
float mLastL = 0, mLastR = 0;
int pwmL = 0, pwmR = 0;
float sErrL = 0, sErrR = 0;

long CountL = 0, CountR = 0;


void init_motor() {
  pinMode(DIR_L, OUTPUT);
  pinMode(DIR_LL, OUTPUT);
  pinMode(PWM_L, OUTPUT);

  pinMode(DIR_R, OUTPUT);
  pinMode(DIR_RR, OUTPUT);
  pinMode(PWM_R, OUTPUT);
}

void mobot_motor(int ll, int rr) {
  if (ll < 0) {
    digitalWrite(DIR_L, LOW);
    digitalWrite(DIR_LL, HIGH);
    analogWrite(PWM_L, abs(ll));
  } else if (ll > 0) {
    digitalWrite(DIR_L, HIGH);
    digitalWrite(DIR_LL, LOW);
    analogWrite(PWM_L, abs(ll));
  } else {
    analogWrite(PWM_L, 0);
  }

  if (rr < 0) {
    digitalWrite(DIR_R, LOW);
    digitalWrite(DIR_RR, HIGH);
    analogWrite(PWM_R, abs(rr));
  } else if (rr > 0) {
    digitalWrite(DIR_R, HIGH);
    digitalWrite(DIR_RR, LOW);
    analogWrite(PWM_R, abs(rr));
  } else {
    analogWrite(PWM_R, 0);
  }

}

float getRPM(long tickCount, float dt) {
  return ((float)tickCount / pulse_rotation) / dt * 60.0;
}


void coms_mobot_motor(int dSL, int dSR) {
//  int dRL = 0, dRR = 0;
  delay(10);
  static long lastEncL = 0;
  static long lastEncR = 0;
  
  long newEncL = myEncL.read();
  long newEncR = myEncR.read();

  long dRL = abs(newEncL - lastEncL);
  long dRR = abs(newEncR - lastEncR);

  lastEncL = newEncL;
  lastEncR = newEncR;
  
//  dRL = abs(myEncL.read());
//  dRR = abs(myEncR.read());

  float dt = 0.01;
  
  float rpmL = getRPM(dRL, dt);
  float rpmR = getRPM(dRR, dt);

  CountL += (float)dRL / ppr;
  CountR += (float)dRR / ppr;
  
//float Jarak = (CountL + CountR) / 2.0;

  myEncL.write(0);
  myEncR.write(0);

//  int ddSL = cmpsToTicksPerLoop(10.0, dt);
//  int ddSR = cmpsToTicksPerLoop(10.0, dt);

  mErrL = abs(dSL) - dRL;
  mErrR = abs(dSR) - dRR;
  
  sErrL += mErrL * dt;
  sErrR += mErrR * dt;

  //error left dc motor
//  mdErrL = mErrL - mLastL;
//  mLastL = mErrL;
  mdErrL = (mErrL - mLastL)/dt;
  mLastL = mErrL;
  
  //error right dc motor
//  mdErrR = mErrR - mLastR;
//  mLastR = mErrR;
  mdErrR = (mErrR - mLastR)/dt;
  mLastR = mErrR;

  
  //calculation Kp, Ki, Kd
  float SpeedL = (float)(mErrL * 1.0) + (float)(sErrL * 0.8) + (float)(mdErrL * 0.9);
  float SpeedR = (float)(mErrR * 0.9) + (float)(sErrR * 0.5) + (float)(mdErrR * 0.7);

  if (SpeedL >= 255) SpeedL = 255;
  if (SpeedR >= 255) SpeedR = 255;

//  if (dSL < 0) {
//    pwmL = abs(SpeedL);
//    // arah kiri = mundur
//  } else if (dSL > 0) {
//    pwmL = abs(SpeedL);
//    // arah kiri = maju
//  } else {
//    pwmL = 0;
//  }
//  if (dSR < 0) {
//    pwmR = abs(SpeedR);
//    // arah kiri = mundur
//  } else if (dSL > 0) {
//    pwmR = abs(SpeedR);
//    // arah kiri = maju
//  } else {
//    pwmR = 0;
//  }

  if (dSL < 0) pwmL = -SpeedL;
  else if (dSL > 0) pwmL = SpeedL;
  else pwmL = 0;
  if (dSR < 0) pwmR = -SpeedR;
  else if (dSR > 0) pwmR = SpeedR;
  else pwmR = 0;

  Serial.print("RPM Kiri: ");
  Serial.print(rpmL);
  Serial.print(" | RPM Kanan: ");
  Serial.println(rpmR);
//  Serial.print(SpeedL);
//  Serial.print(SpeedR);

  mobot_motor(pwmL, pwmR);
}

#include <Arduino_FreeRTOS.h>

// define two tasks for AnalogRead  
void TaskComm(void *pvParameters);
void TaskMotor(void *pvParameters);
//void TaskEncoder(void *pvParameters);

// the setup function runs once when you press reset or power the board
void setup() {

  // initialize serial communication at 9600 bits per second:
  Serial.begin(115200);
//  slave.start();
  init_motor();

  while (!Serial) {
    ;  // wait for serial port to connect. Needed for native USB, on LEONARDO, MICRO, YUN, and other 32u4 based boards.
  }

  // Now set up two tasks to run independently.
  xTaskCreate(
    TaskComm, "Comm"  // A name just for humans
    ,
    256  
    ,
    NULL, 2  // Priority
    ,
    NULL);

  xTaskCreate(
    TaskMotor, "Motor", 256  // Stack size
    ,
    NULL, 1  // Priority
    ,
    NULL);

  // Now the task scheduler, which takes over control of scheduling individual tasks, is automatically started.
//xTaskCreate(
//    TaskEncoder, "Encoder:, 128 //Stack size
//    ,
//    NULL, 1 // Priority
//    ,
//    NULL);
 }
  
    
    

void loop() {
  // Empty. Things are done in Tasks.
}

/*--------------------------------------------------*/
/*---------------------- Tasks ---------------------*/
/*--------------------------------------------------*/

void TaskComm(void *pvParameters)  // This is a task.
{
  (void)pvParameters;

  for (;;)  // A Task shall never return or exit.
  {
    //read_encoder();
    if (Serial.available()){
      char c = Serial.read();
      switch(c){
        case 's' :
          command = CMD_STOP;
          Serial.println("STOP");
          break;
        case 'w' :
          command = CMD_MAJU;
          Serial.println("MAJU");
          break;
        case 'a' :
          command = CMD_KIRI;
          Serial.println("BELOK KIRI");
          break;
        case 'd' :
          command = CMD_KANAN;
          Serial.println("BELOK KANAN");
          break;
        case 'x' :
          command = CMD_MUNDUR;
          Serial.println("MUNDUR");
          break;
                       
      }
    }

    vTaskDelay(10);  // one tick delay (15ms) in between reads for stability
  }
}

void TaskMotor(void *pvParameters){  // This is a task.
  (void)pvParameters;

  for (;;) {
   Serial.print("error kiri  :"); Serial.println(mErrL);
   Serial.print("error kanan  :"); Serial.println(mErrR);
//   Serial.print("jarak  :"); Serial.println();
//   Serial.print("motor kiri:"); Serial.println(SpeedL);
//   Serial.print("motor kanan:"); Serial.println(SpeedR);
   switch(command){
   case CMD_STOP:
      coms_mobot_motor(0, 0);
      break;
   case CMD_MAJU:
      coms_mobot_motor(1000, 1000);
      break;
   case CMD_KIRI:
      coms_mobot_motor(-100, 100);
      break;
   case CMD_KANAN:
      coms_mobot_motor(100, -100);
      break;
   case CMD_MUNDUR:
      coms_mobot_motor(-100, -100);
      break;
      }
    vTaskDelay(10);  // one tick delay (15ms) in between reads for stability
  }
}
//void TaskEncoder(void *pvParameters) {
//  (void) pvParameters;
//  for (;;) {
//    CountL = encKiri.read();
//    CountR = encKanan.read();
//
//    Serial.print("CountL: ");
//    Serial.print(countL);
//    Serial.print(" | CountR: ");
//    Serial.println(countR);
//
//    vTaskDelay(200 / portTICK_PERIOD_MS);
//  }
//}
