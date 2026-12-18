#include <stdio.h>

int main()
{
    float num1, num2, result = 0;
    int option;

    printf("ENTER THE FIRST NUMBER: ");
    scanf("%f", &num1);

    printf("ENTER THE SECOND NUMBER: ");
    scanf("%f", &num2);

    printf("\nOPERATIONS AVAILABLE");
    printf("\nENTER 1-ADD, 2-SUBTRACT, 3-DIVIDE, 4-MULTIPLY: ");
    scanf("%d", &option);

    if (option == 1)
        result = num1 + num2;
    else if (option == 2)
        result = num1 - num2;
    else if (option == 3)
        result = num1 / num2;
    else if (option == 4)
        result = num1 * num2;
    else
        printf("Invalid Input!\n");

    printf("RESULT = %.1f", result);

    return 0;
}
