/*
  This is basic C code for a non-graphing calculator.
  Note on return values:
  main() returns an exit status to the operating system. Conventionally, 0 means success and non-zero means failure.
  inputNumbers() returns a Boolean-like status to its caller. I chose 1 for success and 0 for failure.
  V.0.1 --> Addition and Framework
  V.0.2 --> Subtraction and Multiplication
  v.0.3 --> Add multiple-operand support and refactor input handling
*/

#include <stdio.h>

enum { maxNumbers = 100};//this is an enumeration.

int numbersInserted[maxNumbers];

const char * ordinalOf(int a)
{
    int lastTwo = a % 100;

    if(lastTwo >= 11 && lastTwo <= 13)
    {
        return "th"; 
    }
    else
    {
        switch(a % 10)
        {
            case 1:
                return "st";
                break;
            
            case 2:
                return "nd";
                break;

            case 3:
                return "rd";
                break;
            
            default:
                return "th";
        }
    }
}

int inputNumbers(int count)
{
    for (int i = 0; i < count; i++)
    {
        printf("Enter %d%s number:",i + 1, ordinalOf(i+1));

        if(scanf("%d", &numbersInserted[i]) != 1)
        {
            printf("\nInvalid Input");
            return 0;
        }
    }
    return 1;
}


int addition(int count) 
{
    printf("\nThis operation is to add %d numbers",count);

    int sum = 0;

    for(int i = 0; i < count; i++)
    {
        sum += numbersInserted[i];
    }

    return sum;
}

int subtraction(int count) 
{
    printf("\nThis operation is to subtract %d numbers",count);
    printf("\nNote: This operation has been programmed to work left-to-right");
    printf("\n 20,5,3 give 12, not 18.");

    int difference = numbersInserted[0];

    for(int i = 1; i < count; i++)
    {
        difference -= numbersInserted[i];
    }

    return difference;
}

int multiplication(int count)
{
    printf("\nThis operation is to multiply %d numbers",count);

    int product = 1;

    for(int i = 0; i < count; i++)
    {
        product *= numbersInserted[i];
    }

    return product;
}

int main(void) 
{
    char characterInserted;
    int count;

    printf("\nCalculator (Non-Graphing), v0.3\n");

    printf("\nEnter the suitable character for each operation:");
    printf("\nAddition       --> a\n");
    printf("Subtraction    --> s\n");
    printf("Multiplication -->m\n");
    printf("\n==================\n");

    printf("\nCommand Inserted: ");

    if (scanf(" %c", &characterInserted) != 1)
    {
        printf("\nInvalid command.");
        return 1;
    }

    printf("\nHow many numbers are to be operated on? ");

    if(scanf("%d", &count) != 1 || count < 1 || count > maxNumbers)
    {
        printf("\nInvalid amount of operands. Try Again");
        return 1;
    }
    
    if(!inputNumbers(count))
    {
        return 1;
    }


    switch (characterInserted) {
        case 'a':
            printf("\nAddition Selected.");
            printf("\nSum is %d\n", addition(count));
            break;

        case 's':
            printf("\nSubtraction Selected");
            printf("\nDifference is %d\n",subtraction(count));
            break;

        case 'm':
            printf("\nMultiplication Selected");
            printf("\nProduct is %d\n",multiplication(count));
            break;

        default:
            printf("\nInvalid Command. Try again\n");
    }
    printf("\nThank You!");
    printf("\nThis project was created by:-\nPranav\nVedant\nRishav\n");

    return 0;
}
