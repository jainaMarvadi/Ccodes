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
	
	int temp=0;
	for(i=0;i<n;i++){
		int k=0;
		for(j=0;j<n;j++){
			if(a[j]==a[i]){
				k++;
			}
		}
		if(k==1){
			printf("First Non-repeating number : %d",a[i]);
			return 0;
		}
	}
	
	printf("\nNo duplicate elements found.");
	
	return 0;
}
