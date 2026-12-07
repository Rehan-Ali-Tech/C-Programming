#include <stdio.h>
void Namaste();
void Hello();

int main(){
	char ch ;
	printf("enter i for indian and a for american\n");
	scanf("%c" , &ch);
	
	if(ch=='i'){
		Namaste();
	}
	else if(ch=='a'){
		Hello();
	}
	else{
		printf("You enter a invalid character\n");
	}
	
	
	return 0;
}
void Namaste(){
	printf("Namaste\n");
}
void Hello(){
	printf("Hello\n");
}
