#include<stdio.h>

int main(){
	
	int ln;
	printf("Enter length of array : ");
	scanf("%d",&ln);
	
	int a[ln],b[ln];
	
	printf("Enter array elements : ");
	
	int i=0,j=0;
	
	for(i=0;i<ln;i++){
		scanf("%d",&a[i]);
	}
	
	i=0;
	
	for(j=ln-1;j>=0;j--){
		b[i]=a[j];
		i++;
	}
	
	printf("\nReversed Array : ");
	
	for(i=0;i<ln;i++){
		printf("\n%d",b[i]);
	}
}
