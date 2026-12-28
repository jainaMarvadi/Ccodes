#include<stdio.h>

#define MAX 25

int stack[MAX];
int top=-1;

void push(int a){
	if(top==MAX-1){
		printf("Stack overflow.\n");
		return;
	}
	stack[++top]=a;
}

int pop(){
	if(top==-1){
		printf("Empty stack!\n");
		return -1;
	}
	return stack[top--];
}

int peek(){
	if(top==-1){
		printf("Empty stack!\n");
		return -1;
	}
	return stack[top];
}

int isEmpty(){
	return top==-1;
}

int main(){
	
	int temp=0,choice=0;
	printf("Enter 1 for stack operations & 0 for stop.\n");
	scanf("%d",&temp);
	
	while(temp!=0){
		printf("Enter choice for operation\n1 for push \n2 for pop\n 3 for isempty\n4 for current top :\n");
		scanf("%d",&choice);
		int n=0;
		switch(choice){
			case 1:
				printf("Enter element to push : ");
				scanf("%d",&n);
				push(n);
			break;
			case 2:
				printf("Pop:  %d\n", pop());
			break;
			case 3:
				printf("Is stack empty : %d\n", isEmpty());
				break;
			case 4:
				printf("Top now: %d\n", peek()); 
				break;
			default : printf("Invalid operator\n");
		}
		
		printf("still wanna continue?\n");
		scanf("%d",&temp);
	}
    
    return 0;
}