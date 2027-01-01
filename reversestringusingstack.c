#include<stdio.h>
#include<stdbool.h>
#include<string.h>

#define MAX 50

char s[MAX];
int top=-1;

void push(char a){
	if(top==MAX-1){
		printf("Stack overflow");
	}
	s[++top]=a;
}

int pop(){
	if(top==-1){
		printf("Stack underflow");
		return -1;
	}
	
	return s[top--];
}

char nextchar(char string[],int *pos){
	char ch=string[*pos];
	if(ch=='\0'){
		return '\0';
	}
	(*pos)++;
	
	return ch;
}

void reverse(char string[]){
	int pos=0;
	char a=nextchar(string,&pos);
	
	while(a!='\0'){
		push(a);
		a=nextchar(string,&pos);
	}
}

int main(){
	char input[MAX];
	printf("Enter string : ");
	scanf("%s",input);
	
	reverse(input);
	
	while(top!=-1){
		printf("%c",pop());
	}
	
	return 0;
}