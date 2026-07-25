#include<stdio.h>

void main(){
	
	int ln;
	printf("Enter length of array : ");
	scanf("%d",&ln);
	
	int a[ln];
	
	printf("Enter array elements : ");
	
	int i=0,j=0;
	
	for(i=0;i<ln;i++){
		scanf("%d",&a[i]);
	}
	
	for(i=0;i<ln;i++){
		int duplicate=0;
		
		for(j=0;j<ln;j++){
			if(i!=j && a[i]==a[j]){
				duplicate=1;
				break;
			}
		}
		
		if(!duplicate){
			printf("%d",a[i]);
		}
	}
}
