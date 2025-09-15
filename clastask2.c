#include<stdio.h>
#include<string.h>
int main(){
	char student[5];
	char interview[6];
	printf("Write your qualification BS for bachelors and MS for masters: \n");
	scanf("%s", student);
	if(strcmp(student, "MS")==0||strcmp(student,"ms")==0){
		printf("You are eligible for interview \n");
		printf("Write your interview results:  \n");
		scanf("%s", interview);
		if(strcmp(interview,"pass") == 0 ||strcmp (interview,"Pass")){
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
