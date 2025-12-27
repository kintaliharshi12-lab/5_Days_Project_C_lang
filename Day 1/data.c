#include<stdio.h>
#include<limits.h>
#include<float.h>
int main()
{
    int num=100;
    printf("the integer value: %d\n",num);
    printf("Min: %d\n",INT_MIN);
    printf("Max: %d\n",INT_MAX);

    float a=20.7;
    printf("the float value: %f\n",a);
    printf("Min: %f\n",FLT_MIN);
    printf("Max: %f\n",FLT_MAX);

    double b=14.90000;
    printf("the double value: %f\n",b);
    printf("Min: %zu\n",DBL_MIN);
    printf("Max: %zu\n",DBL_MAX);

    char c='A';
    printf("the Character value: %c\n",c);
    printf("Min: %d\n",CHAR_MIN);
    printf("Max: %d\n",CHAR_MAX);
    return 0;


}