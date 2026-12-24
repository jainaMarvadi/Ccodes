#include<stdio.h>

void main(){
	
	int floor_no;
	
	printf("Choose floor as shown(0-20) : ");
	scanf("%d",&floor_no);
	
	if(floor_no<0 || floor_no>20){
		printf("Please enter floor as per given range!");
	}
	
	for(int i=0;i<=20;i++){
		if(i==floor_no){
			printf("Reached %d floor.",i);
		}
	}
}