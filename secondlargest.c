#include<stdio.h>

int main(){
	
	int n;
	printf("Enter length : ");
	scanf("%d",&n);
	
	int a[n];
	int i=0,j=0;
	
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	
	int temp=a[0],k;
	
	if(a[0]>a[1]){
		temp=a[0];
		k=a[1];
	}
	else{
		temp=a[1];
		k=a[0];
	}
	
	for(j=1;j<n;j++){
		if(temp<a[j]){
			k=temp;
			temp=a[j];
		}
		else if(a[j]>k && temp!=a[j]){
			k=a[j];
		}
	}
	
	printf("Second largest %d",k);
	
	return 0;
}
