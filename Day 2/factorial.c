#include<stdio.h>
int main()
{
    int fact;
    printf("Enter the number");
    scanf("%d",&fact);
    int factorial=1;
    for(int i=1;i<=fact;i++)
    {
        factorial=factorial*i;
    }
    printf("Factorial of number: %d ",factorial);
}