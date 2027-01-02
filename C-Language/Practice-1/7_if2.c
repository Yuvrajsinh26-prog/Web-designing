/*
write a program to measure the frame according to it's width and it's height.
steps
---------------------------------------
1.create 2 variables 1.width,2.length
2.take input from user in length
3.take input from user in width
4.if length>width
    print it is portrait.
5.if width>length
    print it is landscape
6.if length==width
    print it is square
*/
#include<stdio.h>
void main()
{
    int length,width;
    printf("enter length:");
    scanf("%d",&length);
    printf("enter width:");
    scanf("%d",&width);
    if(length>width)
    {
        printf("frame is portrait");
    }
    if(width>length)
    {
        printf("frame is landscape");
    }
    if(width==length)
    {
        printf("frame is square");
    }
}