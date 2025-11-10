#include<string.h>
#include<stdio.h>

int main() {
	char confirmedname[100];
	char name[100];
	char oldpass[] = {"TahaOmer9876"}; 
	char newpass[100];
	printf("Confirm your password: ");
	scanf("%s", &newpass);
	int legnth = strlen(newpass);
	if (legnth < 8) {
		printf("The legnth is less than 8");
	}
	else if (strcmp(newpass, oldpass) == 0) {
		printf("Your password is correct, Enter your name:"); 
		scanf("%s", &name);
		strcpy(confirmedname, name); 
		printf("Your name is copied and is %s", confirmedname);
	}
	else {
		printf("Your password is incorrect, therefore not confirmed");
	}
}
