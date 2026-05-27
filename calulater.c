#include <stdio.h>

float addition(float a, float b)
{
    return a + b;
}

float subtraction(float a, float b)
{
    return a - b;
}

float multiplication(float a, float b)
{
    return a * b;
}

float division(float a, float b)
{
    return a / b;
}

float modulus(int a, int b)
{
    return a % b;
}

int main()
{
    int choice;
    float num1, num2;

    do
    {
        
        printf("\nPress 1 for +");
        printf("\nPress 2 for -");
        printf("\nPress 3 for *");
        printf("\nPress 4 for /");
        printf("\nPress 5 for %%");
        printf("\nPress 0 for exit");

        printf("\n\nEnter your choice =  ");
        scanf("%d", &choice);

        if (choice == 0)
        {
            printf("\nProgram exited successfully.\n");
            break;
        }

        printf("Enter the first number = ");
        scanf("%f", &num1);

        printf("Enter the second number = ");
        scanf("%f", &num2);

        
        switch (choice)
        {
            case 1:
                printf("Addition of %.2f and %.2f is %.2f\n",
                       num1, num2, addition(num1, num2));
                break;

            case 2:
                printf("Subtraction of %.2f and %.2f is %.2f\n",
                       num1, num2, subtraction(num1, num2));
                break;

            case 3:
                printf("Multiplication of %.2f and %.2f is %.2f\n",
                       num1, num2, multiplication(num1, num2));
                break;

            case 4:
                if (num2 != 0)
                {
                    printf("Division of %.2f and %.2f is %.2f\n",
                           num1, num2, division(num1, num2));
                }
                else
                {
                    printf("Division by zero is not possible\n");
                }
                break;

            case 5:
                printf("Modulus of %d and %d is %d\n",
                       (int)num1, (int)num2,
                       (int)modulus((int)num1, (int)num2));
                break;
        }

    } while (choice != 0);

    return 0;
}