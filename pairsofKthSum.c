#include<stdio.h>

int main(){
	
	int ln;
	printf("Enter length of array : ");
	scanf("%d",&ln);
	
	int a[ln],b[ln],c[ln];
	
	printf("Enter array elements : ");
	
	int i=0,j=0,k;
	
	for(i=0;i<ln;i++){
		scanf("%d",&a[i]);
	}
	
	printf("Enter k : ");
	scanf("%d",&k);
	
	for(i=0;i<ln;i++){
		for(j=i+1;j<ln;j++){
			if(a[i]+a[j]==k){
				printf("\n%d %d",a[i],a[j]);
			}
		}
	}
	
	return 0;
}
