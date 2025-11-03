/*
Name :Given Abuya 
Reg No : PA106/G/28830/25
Description : A program involving Entering of integers 

*/
#include <stdio.h>
#include <stdlib.h>

void writeInputFile();
void processFile();
void displayFiles();

int main() {
    writeInputFile();
    processFile();
    displayFiles();
    return 0;
}

// 1. Function to prompt user and store integers in input.txt
void writeInputFile() {
    FILE *fptr;
    int num, i;

    fptr = fopen("input.txt", "w");
    if (fptr == NULL) {
        printf("Error opening input.txt for writing.\n");
        exit(1);
    }

    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &num);
        fprintf(fptr, "%d\n", num);
    }

    fclose(fptr);
    printf("Data successfully written to input.txt\n\n");
}

// 2. Function to read integers, calculate sum & average, and write to output.txt
void processFile() {
    FILE *fin, *fout;
    int num, count = 0, sum = 0;
    double average;

    fin = fopen("input.txt", "r");
    if (fin == NULL) {
        printf("Error opening input.txt for reading.\n");
        exit(1);
    }

    while (fscanf(fin, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    fclose(fin);

    if (count == 0) {
        printf("No data found in input.txt\n");
        exit(1);
    }

    average = (double)sum / count;

    fout = fopen("output.txt", "w");
    if (fout == NULL) {
        printf("Error opening output.txt for writing.\n");
        exit(1);
    }

    fprintf(fout, "Sum: %d\n", sum);
    fprintf(fout, "Average: %.2f\n", average);

    fclose(fout);
    printf("Results written to output.txt\n\n");
}

// 3. Function to read and display both input.txt and output.txt
void displayFiles() {
    FILE *fin;
    char ch;

    printf("Contents of input.txt:\n");
    fin = fopen("input.txt", "r");
    if (fin == NULL) {
        printf("Error opening input.txt.\n");
        exit(1);
    }

    while ((ch = fgetc(fin)) != EOF) {
        putchar(ch);
    }
    fclose(fin);

    printf("\nContents of output.txt:\n");
    fin = fopen("output.txt", "r");
    if (fin == NULL) {
        printf("Error opening output.txt.\n");
        exit(1);
    }

    while ((ch = fgetc(fin)) != EOF) {
        putchar(ch);
    }
    fclose(fin);
}