#include<stdio.h>
#define sensor_left 
#define sensor_right 
#define motor_left 
#define motor_right 

int main(){
	int sensor_left = sensor_right = 0;
	int motor_left=motor_right = 0;
	char arah;
	
	
	printf("arah gerak : ");
	scanf("%d",arah);
	if(arah!='belok kiri',){
	(sensor_left==1)&&(sensor_right==0)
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
