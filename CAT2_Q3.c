/*
Name: Mark Wambugu
Reg No: PA106/G/28726/25
Description: Program to store integers, find sum & average, and display results.
*/

#include <stdio.h>
#include <stdlib.h>

// Function prototypes
void writeIntegersToFile();
void processIntegers();
void displayFiles();

int main() {
    writeIntegersToFile();
    processIntegers();
    displayFiles();
    return 0;
}

// 1️⃣ Function to prompt user to input 10 integers and store in "input.txt"
void writeIntegersToFile() {
    FILE *fptr;
    int i, num;

    fptr = fopen("input.txt", "w");
    if (fptr == NULL) {
        printf("Error opening input.txt for writing!\n");
        exit(1);
    }

    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &num);
        fprintf(fptr, "%d\n", num);
    }

    fclose(fptr);
}

// 2️⃣ Function to read integers, calculate sum & average, write to "output.txt"
void processIntegers() {
    FILE *fin, *fout;
    int num, count = 0, sum = 0;
    float average;

    fin = fopen("input.txt", "r");
    if (fin == NULL) {
        printf("Error opening input.txt for reading!\n");
        exit(1);
    }

    fout = fopen("output.txt", "w");
    if (fout == NULL) {
        printf("Error opening output.txt for writing!\n");
        fclose(fin);
        exit(1);
    }

    while (fscanf(fin, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    average = (count > 0) ? (float)sum / count : 0;

    fprintf(fout, "Sum = %d\n", sum);
    fprintf(fout, "Average = %.2f\n", average);

    fclose(fin);
    fclose(fout);
}

// 3️⃣ Function to display contents of both files
void displayFiles() {
    FILE *fptr;
    char ch;

    printf("\nContents of input.txt:\n");
    fptr = fopen("input.txt", "r");
    if (fptr == NULL) {
        printf("Error opening input.txt for reading!\n");
        return;
    }
    while ((ch = fgetc(fptr)) != EOF)
        putchar(ch);
    fclose(fptr);

    printf("\nContents of output.txt:\n");
    fptr = fopen("output.txt", "r");
    if (fptr == NULL) {
        printf("Error opening output.txt for reading!\n");
        return;
    }
    while ((ch = fgetc(fptr)) != EOF)
        putchar(ch);
    fclose(fptr);
}