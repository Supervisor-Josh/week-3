// program to save the title of borrowed books without replacement

/*
Name: Joshua Kioko
Reg no: BCS-03-0067/2026
Weekly activities
*/

#include <stdio.h>
#include <stdlib.h>

char Title[20];
void writeToFile(){
	FILE *jp;
	jp = fopen("C:\\Users\\Administrator\\Desktop\\C_files\\borrowed_books.txt", "w");
	if(jp == NULL){
		printf("Error opening file\n");
		exit(1);
	}
	
	printf("Enter the book title: \n");
	fgets(Title, sizeof(Title), stdin);
	fputs(Title, jp);
	
	fclose(jp);
	printf("Title written successfully.\n");
}

void readFile(){
	FILE *jp;
	char jk;
	jp = fopen("C:\\Users\\Administrator\\Desktop\\C_files\\borrowed_books.txt", "r");
	if(jp == NULL){
		printf("Error reading file!\n");
		exit(1);
	}
	
	while((jk = getc(jp)) != EOF){
		putchar(jk);
	}
	fclose(jp);
	printf("Title read successfully.\n");
}

void appendToFile(){
	FILE *jp;
	jp = fopen("C:\\Users\\Administrator\\Desktop\\C_files\\borrowed_books.txt", "a");
	if(jp == NULL){
		printf("Error modifying the file\n");
		exit(1);
	}
	printf("Enter another book title.\n");
	fgets(Title, sizeof(Title),stdin);
	fputs(Title, jp);
	fclose(jp);
	printf("Title appended successfully.\n");
}

int main(){
	writeToFile();
	readFile();
	appendToFile();
	readFile();
}