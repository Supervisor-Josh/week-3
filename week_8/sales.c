// program to store daily sales transactions

/*
Name: Joshua Kioko
Reg No: BCS-03-0067/2026
Weekly activities
*/

#include <stdio.h>
#include <stdlib.h>

float transaction;
float total_sales = 0.0;

void writeToFile(){
    FILE *fptr;
    fptr = fopen("C:\\Users\\Administrator\\Desktop\\C_files\\sales.txt", "w");
    if(fptr == NULL){
        printf("Error opening the file\n");
        exit(1);
    }
    
    printf("Enter the daily sales transaction amount: \n");
    scanf("%f", &transaction);
    getchar();    
    fprintf(fptr, "%.2f\n", transaction);
    
    fclose(fptr);
    printf("Transaction written successfully\n");
}

void readFile(){
    FILE *fptr;	
    total_sales = 0.0; 
    
    fptr = fopen("C:\\Users\\Administrator\\Desktop\\C_files\\sales.txt", "r");
    if(fptr == NULL){
        printf("Error reading the file\n");
        exit(1);
    }
    
    printf("\n--- Reading Transactions ---\n");

    while (fscanf(fptr, "%f", &transaction) != EOF) {
        printf("Transaction: %.2f\n", transaction);
        total_sales += transaction; 
    }

    fclose(fptr);
    
    printf("Total sales for the day: %.2f\n", total_sales);
    printf("Sales data read successfully.\n");
}

void appendFile(){
    FILE *fptr;
    fptr = fopen("C:\\Users\\Administrator\\Desktop\\C_files\\sales.txt", "a");
    if(fptr == NULL){
        printf("Error modifying the file\n");
        exit(1);
    }
    
    printf("Enter another sales transaction amount to add: \n");
    scanf("%f", &transaction);
    getchar();
    
    fprintf(fptr, "%.2f\n", transaction);
    
    fclose(fptr);
    printf("Transaction appended successfully.\n");
}

int main(){	
    writeToFile();
    readFile();
    appendFile();
    readFile();
    return 0;
}