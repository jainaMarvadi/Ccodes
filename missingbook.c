#include<stdio.h>

void main(){
	
	int books;
	printf("Tell how many books are there?");
	scanf("%d",&books);
	
	int shelf[books];
	
	for(int i=0;i<books;i++){
		printf("Enter book number : ");
		scanf("%d",&shelf[i]);
	}
	
	for(int i=0;i<books-1;i++){
		if(shelf[i+1]-shelf[i]>1){
			printf("Mising! %d",shelf[i]+1);
		}
	}
}