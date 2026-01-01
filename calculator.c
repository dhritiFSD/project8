#include <stdio.h>

int main()
{
    int a, b;
    char op;

    while (1)   // endless loop
    {
        printf("\n----- MENU -----\n");
        printf("1. Addition (+)\n");
        printf("2. Subtraction (-)\n");
        printf("3. Multiplication (*)\n");
        printf("4. Division (/)\n");
        printf("5. Modulus (%%)\n");
        printf("0. Exit\n");
        printf("Enter operator: ");
        scanf("%c", &op);

        if (op == '0')
        {
            printf("Program stopped.\n");
            break;   // exit loop
        }

            printf("Enter two numbers: ");
            scanf("%d %d", &a, &b);

        switch (op)
        {
            case '+':
                printf("Addition = %d\n", a + b);
                break;

            case '-':
                printf("Subtraction = %d\n", a - b);
                break;

            case '*':
                printf("Multiplication = %d\n", a * b);
                break;

            case '/':
                if (b != 0)
                    printf("Division = %.2f\n", (float)a / b);
                else
                    printf("Error! Division by zero.\n");
                break;

            case '%':
                if (b != 0)
                    printf("Modulus = %d\n", a % b);
                else
                    printf("Error! Modulus by zero.\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}

