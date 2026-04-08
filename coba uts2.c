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
	
	printf("tentukan arah yang diinginkan : ");
	scanf("%d",sensor_left, motor_left);
	
	while(1){
		if((sensor_left==1)&&(sensor_right==0)){
			motor_left=1;
			motor_right=0;
		}
		else if((sensor_left==0)&&(sensor_right==0)){
			motor_left=0;
			motor_right=1;
		}
		else if((sensor_left==0)&&(sensor_right==0)){
			motor_left=0;
			motor_right=0;
		}
		else if((sensor_left==1)&&(sensor_right==1)){
			motor_left=1;
			motor_right=1;
		}
	}
	
}
