#include<stdio.h>
int main()
{
    int a;
    int b;
    printf("Enter number a and b: ");
    scanf("%d %d",&a,&b);
    printf("greater than: %d\n",a>b);
    printf("less than: %d\n",a<b);
    printf("greater than equals to: %d\n",a<=b);
    printf("less than equals to: %d\n",a>=b);
    return 0;
}