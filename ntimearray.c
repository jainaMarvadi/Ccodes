#include<stdio.h>

int main(){
	
	int n;
	printf("Enter length : ");
	scanf("%d",&n);
	
	int a[n];
	int i=0,j=0;
	
	printf("Enter elements :");
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	
	int temp=0,z;
	
	for(i=0;i<n;i++){
		for(j=0;j<n;j++){
			if(a[i]==a[j]){
				temp++;
			}
		}
		printf("%d : %d \n",a[i],temp);
		temp=0;	
	}
	
	return 0;
}
