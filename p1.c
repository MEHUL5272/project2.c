#include <stdio.h>
int main()
{
    int marks;
    printf("Enter your marks (out of 100): ");
    scanf("%d", &marks);

    (marks >= 90) ? printf("Your Grade is: 'A'") 
    : 
    (marks >= 80) ? printf("Your Grade is: 'B'")
    : 
    (marks >= 70)   ? printf("Your Grade is: 'C'")
    : 
    (marks >= 60)   ? printf("Your Grade is: 'D'")
    : 
    (marks >= 50)   ? printf("Your Grade is: 'E'")
    :  
    printf("Your Grade is: 'F'");
    printf("\n");
    return 0;
}

