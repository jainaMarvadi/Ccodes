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
	
	push(2);
	push(3);
	printf("Peek: %d\n", peek());
	printf("Pop:  %d\n", pop());    // 3
    printf("Pop:  %d\n", pop());    // 2
    printf("Top now: %d\n", peek()); 
    
    return 0;
}