/*
  This is basic C code for a non-graphing calculator.
  V.0.1. --> Basic framwork and addition.
*/

#include <stdio.h>

int firstNumber;
int secondNumber;

int addition() 
{
    printf("\nThis operation is to add two numbers");

    printf("\nFirst Number:- ");
    if (scanf("%d", &firstNumber) != 1) 
    {
        printf("\nInvalid input.");
        return 0;
    }

    printf("\nSecond Number:- ");
    if (scanf("%d", &secondNumber) != 1) 
    {
        printf("\nInvalid input.");
        return 0;
    }

    int sum = firstNumber + secondNumber;
    return sum;
}

int main(void) 
{
    printf("\nCalculator (Non-Graphing), v0.1\n");

    char characterInserted;

    printf("\nEnter the suitable character for each operation:");
    printf("\nAddition --> a\n");
    printf("\n===============\n");

    scanf(" %c", &characterInserted);

    switch (characterInserted) 
    {
        case 'a':
            printf("\nAddition Selected.");
            printf("\nSum:- %d\n", addition());
            break;

        default:
            printf("\nInvalid Command.");
    }

    return 0;
}
