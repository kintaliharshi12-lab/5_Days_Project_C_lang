#include<stdio.h>
int main()
{
    int n1,n2;
    printf("Enter two numbers/n");
    scanf("%d%d",&n1,&n2);
    int temp;
    temp=n1;
    n1=n2;
    n2=temp;
    printf(" a=%d and b=%d",n1,n2);
    return 0;
}