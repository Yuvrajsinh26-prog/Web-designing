/*
logical operator:
-logical operator has the three type:
AND
OR
NOT
*/
#include<stdio.h>
void main()
{
    int a,b,c,result;
    printf("enter value for a:");
    scanf("%d",&a);
    printf("enter value for b:");
    scanf("%d",&b);
    printf("enter value for c:");
    scanf("%d",&c);
    //and operator
    result=a<b&&b>c;
    printf("\n%d=%d<%d&&%d>%d",result,a,b,b,c);
    //or operator
    result=a<b||b>c;
    printf("\n%d=%d<%d||%d>%d",result,a,b,b,c);
}