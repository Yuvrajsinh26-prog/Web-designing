/*
write a program to findout the qube of given positive number.
steps
-------------------------
1.create variable qube,number.
2.accept input in number from user.
3.if number is negative
    convert it into positive
    number=0-number
    -print number was negative so it is converted it into the positive.
4.calculate the qube
qube=number*number*number
5.display qube
*/
#include<stdio.h>
void main()
{
    int qube,number;
    printf("enter number:");
    scanf("%d",&number);
    if(number<0)
    {
        number=0-number;
        printf("number was negative so converted into positive.");
    }
    qube=number*number*number;
    printf("qube is:%d",qube);
}