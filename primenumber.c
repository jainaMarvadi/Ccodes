#include<stdio.h>

int main(){
	
	int a,i=0,count=0;
	
	printf("Enter digit : ");
	scanf("%d",&a);
	
	for(i=2;i<=a;i++){
		if(a%i==0){
			count++;
		}
	}
	
	if(count==1){
		printf("Prime number.");
	}
	else{
		printf("Composite.");
	}
}
