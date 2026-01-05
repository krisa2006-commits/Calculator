#include <stdio.h>

int main()
{
    int op, first, second, result;
    printf("Press 1 for +\n");
    printf("Press 2 for -\n");
    printf("Press 3 for *\n");
    printf("Press 4 for /\n");
    printf("Press 5 for %%\n");
    printf("Press 0 for the exit\n");

    while (1)
    {

        printf("\nEnter Your choice: ");
        scanf("%d", &op);
        if (op == 0)
        {
            break;
        }
        printf("Enter the First number: ");
        scanf("%d", &first);
        printf("Enter the Second number: ");
        scanf("%d", &second);

        switch (op)
        {
        case 1:
            result = first + second;
            printf("Addition of %d and %d is %d\n",first,second,result);
            break;
        case 2:
            result = first - second;
            printf("Subtraction of %d and %d is %d\n",first,second,result);
            break;
        case 3:
            result = first * second;
            printf("Multiplication of %d and %d is %d\n",first,second,result);
            break;
        case 4:
            result = first / second;
            printf("Division of %d and %d is %d\n",first,second,result);
            break;
        case 5:
            result = first % second;
            printf("Reminder of %d and %d is %d\n",first,second,result);
            break;
        case 0:

        default:
            printf("Invalid choice\n");
        }
    }
}