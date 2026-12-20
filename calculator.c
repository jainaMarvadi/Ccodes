#include<stdio.h>

void main(){
	
	int a,b;
	printf("Enter first number : ");
	scanf("%d",&a);
	printf("Enter second number : ");
	scanf("%d",&b);
	
	char choice;
	printf("Enter operator : ");
	scanf(" %c", &choice);
	
	int ans;
	switch(choice){
		case '+': ans=a+b;
			break;
		case '-': ans=a-b;
			break;
		case '*': ans=a*b;
			break;
		case '/':
			if(a==0 || b==0){
				printf("division is not possible.");
			}
			else{
				ans=a/b;
			}
			break;	
		default:
			printf("Invalid choice");
	}
	
	printf("Answer : %d",ans);
}