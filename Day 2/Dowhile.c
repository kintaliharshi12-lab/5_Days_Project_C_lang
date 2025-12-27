#include<stdio.h>
int main()
{
    double num,sum=0;
    do
    {
    
        printf("Enter the  number");
        scanf("%d",&num);
        sum+=num;
    }
        while(num!=0);
        printf("Result: %d",sum);
        
    }
    
