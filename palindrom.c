#include<stdio.h>

int main(){
	
	int original;
	int reverse=0;
	
	printf("Enter number : ");
	scanf("%d",&original);
	
	int temp=original;
	
	while(temp!=0){
		reverse=reverse*10+temp%10;
		temp=temp/10;
	}
	
	if(original==reverse){
		printf("Palindrom Number.");
	}
	else{
		printf("assy number");
	}
	
	return 0;
}
