#include<stdio.h>

int main(){
	
	int ln;
	printf("Enter length of array : ");
	scanf("%d",&ln);
	
	int a[ln];
	
	printf("Enter array elements : ");
	
	int i=0,j=0;
	
	for(i=0;i<ln;i++){
		scanf("%d",&a[i]);
	}
	
	int temp=a[0];
	
	for(i=0;i<ln/2;i++){
		for(j=ln-1-i;j>=0;j--){
			temp=a[i];
			a[i]=a[j];
			a[j]=temp;
			break;
		}
	}
	
	printf("\nReversed Array : ");
	
	for(i=0;i<ln;i++){
		printf("\n%d",a[i]);
	}
}
