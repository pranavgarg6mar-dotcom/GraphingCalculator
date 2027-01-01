/*
  This is basic C code for a non-graphing calculator.
  V.0.1 --> Addition and Framework
  V.0.2 --> Subtraction and Multiplication
*/

#include <stdio.h>

int firstNumber;
int secondNumber;

int addition(void) 
{
    printf("\nThis operation is to add two numbers");

    printf("\nFirst Number:- ");
    if (scanf("%d", &firstNumber) != 1) {
        printf("\nInvalid input.");
        return 0;
    }

    printf("\nSecond Number:- ");
    if (scanf("%d", &secondNumber) != 1) {
        printf("\nInvalid input.");
        return 0;
    }

    int sum = firstNumber + secondNumber;
    return sum;
}

int subtraction(void) 
{
    printf("\nThis operation is to subtract two numbers");

    printf("\nFirst Number:- ");
    if (scanf("%d", &firstNumber) != 1) {
        printf("\nInvalid input.");
        return 0;
    }

    printf("\nSecond Number:- ");
    if (scanf("%d", &secondNumber) != 1) {
        printf("\nInvalid input.");
        return 0;
    }

    int difference = firstNumber - secondNumber;
    return difference;
}

int multiplication(void)
{
    printf("\nThis operation is to multiply two numbers");

    printf("\nFirst Number:- ");
    if (scanf("%d", &firstNumber) != 1) {
        printf("\nInvalid input.");
        return 0;
    }

    printf("\nSecond Number:- ");
    if (scanf("%d", &secondNumber) != 1) {
        printf("\nInvalid input.");
        return 0;
    }

    int product = firstNumber * secondNumber;
    return product;
}

int main(void) 
{
    printf("\nCalculator (Non-Graphing), v0.2\n");

    char characterInserted;

    printf("\nEnter the suitable character for each operation:");
    printf("\nAddition       --> a\n");
    printf("Subtraction    --> s\n");
    printf("Multiplication -->m\n");
    printf("\n==================\n");

    scanf(" %c", &characterInserted);

    switch (characterInserted) {
        case 'a':
            printf("\nAddition Selected.");
            printf("\nSum is %d\n", addition());
            break;

        case 's':
            printf("\nSubtraction Selected");
            printf("\nDifference is %d\n",subtraction());
            break;

        case 'm':
            printf("\nMultiplication Selected");
            printf("\nProduct is %d\n",multiplication());
            break;

        default:
            printf("\nInvalid Command. Try again\n");
    }
    printf("\nThank You!");
    printf("\nThis project was created by:-\nPranav\nVedant\nRishav\n");

    return 0;
}
