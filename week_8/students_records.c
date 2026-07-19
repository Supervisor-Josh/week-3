// a program to store students examination results
/*
NAME: Josua Kioko
REG NO: BCS-03-0067/2026
Weekly activities
*/

#include <stdio.h>
#include <stdlib.h>

struct Student {
    char name[50];
    char reg_number[20];
    int total_marks;
};

struct Student s;

void writeToFile(){
    FILE *snam;
    snam = fopen("C:\\Users\\Administrator\\Desktop\\C_files\\results.dat", "wb");
    if(snam == NULL){
        printf("Error opening the file\n");
        exit(1);
    }
    
    printf("Enter student name: \n");
    fgets(s.name, sizeof(s.name), stdin);
    
    s.name[strcspn(s.name, "\n")] = 0; 
    
    printf("Enter registration number: \n");
    fgets(s.reg_number, sizeof(s.reg_number), stdin);
    s.reg_number[strcspn(s.reg_number, "\n")] = 0;
    
    printf("Enter total marks: \n");
    scanf("%d", &s.total_marks);
    getchar(); 
    
    fwrite(&s, sizeof(struct Student), 1, snam);
    
    fclose(snam);
    printf("Student record written successfully\n");
}

void readFile(){
    FILE *snam;	
    snam = fopen("C:\\Users\\Administrator\\Desktop\\C_files\\results.dat", "rb");
    if(snam == NULL){
        printf("Error reading the file\n");
        exit(1);
    }
    
    printf("\n--- Student Examination Results ---\n");
    while (fread(&s, sizeof(struct Student), 1, snam) == 1) {
        printf("Name: %s | Marks: %d\n", s.name, s.total_marks);
    }
    
    fclose(snam);
    printf("Student records read successfully.\n");
}

void appendFile(){
    FILE *snam;
    snam = fopen("C:\\Users\\Administrator\\Desktop\\C_files\\results.dat", "ab");
    if(snam == NULL){
        printf("Error modifying the file\n");
        exit(1);
    }
    
    printf("Enter another student's name: \n");
    fgets(s.name, sizeof(s.name), stdin);
    s.name[strcspn(s.name, "\n")] = 0;
    
    printf("Enter registration number: \n");
    fgets(s.reg_number, sizeof(s.reg_number), stdin);
    s.reg_number[strcspn(s.reg_number, "\n")] = 0;
    
    printf("Enter total marks: \n");
    scanf("%d", &s.total_marks);
    getchar();
    
    fwrite(&s, sizeof(struct Student), 1, snam);
    
    fclose(snam);
    printf("Student record appended successfully.\n");
}

int main(){	
    writeToFile();
    readFile();
    appendFile();
    readFile();
    return 0;
}