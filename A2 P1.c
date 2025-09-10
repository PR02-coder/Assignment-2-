#include<stdio.h>
int main()
{
    int a,b;
    printf("Enter the value of a:");
    scanf("%d",&a);
    printf("Enter the value of b:");
    scanf("%d",&b);
    if(a>b)
        printf("The largest number is a=%d\n",a);
    else
        printf("The smallest number is a=%d\n",a);
    if(a<b)
        printf("The largest number is b=%d\n",b);
    else
        printf("The smallest number is b=%d\n",b);



}
