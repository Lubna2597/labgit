#include<stdio.h>
int main(){
	char student, interview;
	printf("Write your qualification B for bachelors and M for masters: \n");
	scanf(" %c", &student);
	if (student == 'M'||student=='m'){
		printf("You are eligible for interview \n");
		printf("If the candidate pass the interview write P otherwise F: \n");
		scanf(" %c", &interview);
		if (interview=='P'||interview=='p'){
			printf("You are hired");
		}
		else{
			printf("You are not hired");
		}
	}
	else{
		printf("You are not eligible");
	}
	
	
	
	
return 0;}
