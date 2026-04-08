#include <Encoder.h>   //encoder library
#include <PID_v1.h>    // PID library

// DC24V40RPM DC motor  and MD30C R2 30A DC Motor Driver
#define DIR 10            // DIR motor Driver
#define PWM_OUTPUT 12     // PWM motor Driver

// PIR 
double Setpoint, Input, Output;
double   Kp=2, Ki=5, Kd=1;
PID myPID(&Input, &Output, &Setpoint, Kp, Ki, Kd, DIRECT);
 const int PPR = 100; //define number of pulses in one round of encoder

// Rotary encoder Type: HQK38H6-100N-G5-24
#define EN_A 2
#define EN_B 3
Encoder Enc(EN_A, EN_B);

//Time variables
long previousMillis = 0;
long currentMillis = 0;

//Encoder variables
volatile long currentEncoder;
volatile long previousEncoder = 0;
volatile long oldPosition = 0;
volatile long newPosition;

float old_rot_speed=0;
float rot_speed;    

void setup() 
{
  //Input = analogRead(PIN_INPUT);
  Setpoint = 100;  
  Serial.begin(9600);
 // pinMode(DIR, OUTPUT);
  pinMode(EN_A, INPUT_PULLUP);
  pinMode(EN_B,  INPUT_PULLUP); 
  Serial.println("TwoKnobs Encoder Test:");
   
  //turn the PID on
   myPID.SetMode(AUTOMATIC);
   myPID.SetOutputLimits(0,255);
}
float read_speed(void)
{
    const int PPR = 100; //define number of pulses in one round of encoder
    currentEncoder = Enc.read();
    const int interval = 1000; //choose interval is 1 second (1000 milliseconds)
    currentMillis = millis();

    if ((currentMillis - previousMillis) > interval){
    
        previousMillis = currentMillis;
        rot_speed = ((currentEncoder - previousEncoder)*60)/PPR;     //rotating speed in rpm
        previousEncoder = currentEncoder;
        return rot_speed;
    }
}

void loop() {
   //Input = analogRead(PIN_INPUT);
   Input = read_speed();

  myPID.Compute();
  analogWrite(PWM_OUTPUT, Output);

  Serial.print("Input = ");
  Serial.print(Input);
  Serial.println();
  Serial.print("Output = ");
  Serial.print(Output);
  Serial.println();
}