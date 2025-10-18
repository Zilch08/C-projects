#include <stdio.h>
#include <conio.h>

int main()
{
    int a, b;
    char ch;    {
    
    
    printf("Enter the first number:- \n");
    scanf("%d", &a);
    printf("Enter the second number:-\n");
    scanf("%d", &b);

    printf("Choose from the following operations:-\n");
    printf("1. Addition (Enter '+')\n");
    printf("2. Substraction (Enter '-')\n");
    printf("3. Multiplication (Enter '*')\n");
    printf("4. Division (Enter '/')\n");

    printf("Enter your option:-\n ");

    scanf(" %c", &ch);

    switch (ch)
    {
    case '+':
        printf("%d + %d = %d\n", a, b, a + b);
        break;

    case '-':
        printf("%d - %d = %d\n", a, b, a - b);
        break;

    case '*':
        printf("%d * %d = %d\n", a, b, a * b);
        break;

    case '/':
        if (b != 0)
        {
            printf("%d / %d = %d\n", a, b, a / b);
        }
        else
        {
            printf("Cannot divided by zero\n");
        }
        break;
        case '=':
            printf("Goodbye");
         

    default:
        printf("Invalid\n");
        break;
    }
    }
    
    return 0;
}