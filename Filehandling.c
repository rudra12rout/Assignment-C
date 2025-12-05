//Ques 1
#include<stdio.h>
#include<strings.h>
int main(){
    FILE*ptr;
    ptr=fopen("file.txt","w");
    char str[100];
    gets(str);
    fputs(str,ptr);
    fclose(ptr);
}

//Ques 2 
#include<stdio.h>
int main(){
    FILE*ptr;
    ptr=fopen("file.txt","r");
    char str[100];
    while((str,100,ptr)!=NULL){
        printf("%s",str);
    }
}

//Ques 3
#include <stdio.h>
int main() {
    FILE *fp;
    char ch;
    int characters = 0, words = 0, lines = 0;
    fp = fopen("output.txt", "r");
    if (fp == NULL) {
        printf("Error! File not found.\n");
        return 1;
    }
    while ((ch = fgetc(fp)) != EOF) {
        characters++;

        if (ch == ' ' || ch == '\n' || ch == '\t') {
            words++;
        }

        if (ch == '\n') {
            lines++;
        }
    }
    if (characters > 0) {
        words++;
    }
    fclose(fp);
    printf("Number of Characters: %d\n", characters);
    printf("Number of Words     : %d\n", words);
    printf("Number of Lines     : %d\n", lines);
    return 0;
}

//Ques 4
#include <stdio.h>
int main() {
    FILE *fp1, *fp2;
    char ch;
    fp1 = fopen("source.txt", "r");
    if (fp1 == NULL) {
        printf("Source file not found.\n");
        return 1;
    }
    fp2 = fopen("destination.txt", "w");
    if (fp2 == NULL) {
        printf("Destination file cannot be created.\n");
        fclose(fp1);
        return 1;
    }
    while ((ch = fgetc(fp1)) != EOF) {
        fputc(ch, fp2);
    }
    fclose(fp1);
    fclose(fp2);
    printf("File copied successfully.\n");
    return 0;
}

//Ques 5
#include <stdio.h>
int main() {
    FILE *fp;
    char text[200];
    fp = fopen("output.txt", "a");
    if (fp == NULL) {
        printf("Error! File not found.\n");
        return 1;
    }
    printf("Enter text to append to the file:\n");
    fgets(text, sizeof(text), stdin);
    fputs(text, fp);
    fclose(fp);
    printf("Data successfully appended to the file.\n");
    return 0;
}

//Ques 6
#include <stdio.h>
#include <stdlib.h>
struct student {
    int roll;
    char name[50];
    float marks;
};
int main() {
    FILE *fp;
    struct student s;
    int choice;
    while (1) {
        printf("\n--- STUDENT RECORD SYSTEM ---\n");
        printf("1. Store Student Record\n");
        printf("2. Retrieve Student Records\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            fp = fopen("student.txt", "a");
            if (fp == NULL) {
                printf("File cannot be opened!\n");
                exit(1);
            }
            printf("Enter Roll Number: ");
            scanf("%d", &s.roll);
            printf("Enter Name: ");
            scanf("%s", s.name);
            printf("Enter Marks: ");
            scanf("%f", &s.marks);
            fprintf(fp, "%d %s %.2f\n", s.roll, s.name, s.marks);
            fclose(fp);
            printf("Student record stored successfully!\n");
            break;
        case 2:
            fp = fopen("student.txt", "r");

            if (fp == NULL) {
                printf("No records found!\n");
                break;
            }
            printf("\n--- Student Records ---\n");
            printf("Roll\tName\tMarks\n");

            while (fscanf(fp, "%d %s %f", &s.roll, s.name, &s.marks) != EOF) {
                printf("%d\t%s\t%.2f\n", s.roll, s.name, s.marks);
            }
            fclose(fp);
            break;
        case 3:
            exit(0);
        default:
            printf("Invalid choice! Try again.\n");
        }
    }
    return 0;
}

//Ques 7
#include <stdio.h>
int main() {
    FILE *fp;
    int num;
    int sum = 0, count = 0;
    float average;
    fp = fopen("numbers.txt", "r");
    if (fp == NULL) {
        printf("File not found!\n");
        return 1;
    }
    while (fscanf(fp, "%d", &num) != EOF) {
        sum += num;
        count++;
    }
    fclose(fp);
    if (count == 0) {
        printf("No numbers in file.\n");
    } else {
        average = (float)sum / count;
        printf("Sum = %d\n", sum);
        printf("Average = %.2f\n", average);
    }
    return 0;
}

//Ques 8
#include <stdio.h>
int main() {
    FILE *fp1, *fp2, *fp3;
    char ch;
    fp1 = fopen("file1.txt", "r");
    if (fp1 == NULL) {
        printf("file1.txt not found!\n");
        return 1;
    }
    fp2 = fopen("file2.txt", "r");
    if (fp2 == NULL) {
        printf("file2.txt not found!\n");
        fclose(fp1);
        return 1;
    }
    fp3 = fopen("merged.txt", "w");
    if (fp3 == NULL) {
        printf("merged.txt cannot be created!\n");
        fclose(fp1);
        fclose(fp2);
        return 1;
    }
    while ((ch = fgetc(fp1)) != EOF) {
        fputc(ch, fp3);
    }
    while ((ch = fgetc(fp2)) != EOF) {
        fputc(ch, fp3);
    }
    fclose(fp1);
    fclose(fp2);
    fclose(fp3);
    printf("Files merged successfully into merged.txt\n");
    return 0;
}
