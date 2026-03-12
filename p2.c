#include<stdio.h>
int main()
{
    int marks;
    printf("Enter your marks (out of 100): ");
    scanf("%d", &marks);

    switch ((marks / 10) * 10)
    {
    case 100:
        printf("Your Grade is:A++");
        break;
    case 90:
        printf("Your Grade is: A");
        break;
    case 80:
        printf("Your Grade is: B");
        break;
    case 70:
        printf("Your Grade is: C");
        break;
    case 60:
        printf("Your Grade is: D");
        break;
    case 50:
        printf("Your Grade is: E");
        break;
    default:
        printf("Your Grade is: F");
    }
    printf("\n");
    return 0;
}
