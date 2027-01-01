#include<stdio.h>
#include<stdbool.h>
#include<string.h>

#define MAX 50

char s[MAX];
int top=-1;

char nextchar(char string[],int *pos){
	if(*pos<0){
		return '\0';
	}
	char ch=string[*pos];
	(*pos)--;
	
	return ch;
}

void reverse(char string[]){
	int pos=strlen(string)-1;
	char a=nextchar(string,&pos);
	
	while(a!='\0'){
		top++;
		s[top]=a;
		a=nextchar(string,&pos);
	}
}

char* getStack(){
	return s;
}

int main(){
	char input[MAX];
	printf("Enter string : ");
	scanf("%s",input);
	
	reverse(input);
	
	for(int i=0;i<=top;i++){
		printf("%c",getStack()[i]);
	}
	
	return 0;
}
