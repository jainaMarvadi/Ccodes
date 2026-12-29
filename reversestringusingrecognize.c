#include<stdio.h>
#include<stdbool.h>

#define MAX 25

char s[MAX];
int top=-1;

char nextchar(char string[],int *pos){
	char ch=string[*pos];
	if(ch!='\0'){
		(*pos)++;
	}
	return ch;
}

bool recognize(char string[]){
	int pos=0;
	char x=nextchar(string,&pos);
	
	while(x!='c' && x!='\0'){
		if(x!='a' && x!='b'){
			return false;
		}
		top=top+1;
		s[top]=x;
		x=nextchar(string,&pos);
	}
	
	if(x!='c'){
		return false;
	}
	
	x=nextchar(string,&pos);
	
	while(x!='\0'){
		if(top==-1){
			return false;
		}
		if(x!=s[top]){
			return false;
		}
		
		top=top-1;
		x=nextchar(string,&pos);
	}
	
	return (top==-1);
}

int main(){
	char input[MAX];
	printf("Enter string : ");
	scanf("%s",input);
	
	if(recognize(input)){
		printf("String belongs to Grammar.");
	}
	else{
		printf("doesn's belongs to grammar.");
	}
	
	return 0;
}