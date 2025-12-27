#include<stdio.h>
int add(int,int); //signature of function
int main()
{
int a,b;
printf("Enter the values:");
scanf("%d%d",&a,&b);
int res=add(a,b); //calling
printf("sum of values: %d\n",res);

}
//Defination
int add(int a, int b)
{
    int c=a+b;
    return c;
}