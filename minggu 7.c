#include<stdio.h>
#define garis_hitam 1
#define garis_putih 0
#define sensor_left P1
#define sensor_right P1
#define motor_left P0
#define motor_right P0
int main(){
	int sensor_left=sensor_right=0;
	int motor_left=motor_right=0;
	
	puts("tentukan arah :");
	scanf("%d",garis_hitam,garis_putih);
	while(1){
		if((sensor_left==1)&&(sensor_right==0)){
			motor_left=1;
			motor_right=0;
		puts("belok kiri");
		}
		else if((sensor_left==0)&&(sensor_right==1)){
			motor_left=0;
			motor_right=1;
		puts("belok kanan");
		}
		else if((sensor_left==0)&&(sensor_right==0)){
			motor_left=0;
			motor_right=0;
		puts("berhenti");
		}
		else if((sensor_left==1)&&(sensor_right==1)){
			motor_left=1;
			motor_right=1;
		puts("lurus");
		}
	}
	while(0){
		if((sensor_left==1)&&(sensor_right==0)){
			motor_left=1;
			motor_right=0;
		puts("belok kiri");
		}
		else if((sensor_left==0)&&(sensor_right==1)){
			motor_left=0;
			motor_right=1;
		puts("belok kanan");
		}
		else if((sensor_left==0)&&(sensor_right==0)){
			motor_left=0;
			motor_right=0;
		puts("berhenti");
		}
		else if((sensor_left==1)&&(sensor_right==1)){
			motor_left=1;
			motor_right=1;
		puts("lurus");
		}
	}
}
