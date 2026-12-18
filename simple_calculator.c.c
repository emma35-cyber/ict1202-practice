#include <stdio.h>

int main()
{
    float num1, num2, result;
    int option;

    printf("ENTER THE FIRST NUMBER: ");
    scanf("%f", &num1);

    printf("ENTER THE SECOND NUMBER: ");
    scanf("%f", &num2);

    printf("\nOPERATIONS AVAILABLE:");
    printf("\n1-ADD, 2-SUBTRACT, 3-DIVIDE, 4-MULTIPLY\n");

    printf("\nENTER YOUR OPTION HERE: ");
    scanf("%d", &option);

    if(option == 1)
        result = num1 + num2;

    else if(option == 2)
        result = num1 - num2;

    else if(option == 3)
    {
        if(num2 != 0)
            result = num1 / num2;
        else
        {
            printf("ERROR: CANNOT DIVIDE BY ZERO\n");
            return 0;
        }
    }

    else if(option == 4)
        result = num1 * num2;

    else
    {
        printf("INVALID OPTION\n");
        return 0;
    }

    printf("\nTHE RESULT IS: %.2f\n", result);

    return 0;
}
