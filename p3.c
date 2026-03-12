#include<stdio.h>
int main()
{
    int marks;
    printf("Enter your marks (out of 100): ");
    scanf("%d",&marks);

    if (marks >= 90)
    {
        printf("Your Grade is A");
    }
    else if (marks >= 80)
    {
        printf("Your Grade is B");
    }
    else if (marks >= 70)
    {
        printf("Your Grade is C");
    }
    else if (marks >= 60)
    {
        printf("Your Grade is D");
    }
    else
    {
        printf("Your Grade is F");
    }
    return 0;
}
