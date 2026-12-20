/*
2. Write a program which accept one number from user and whether that number 
is greater than 100 or not

input:101
output:Greater

input:39
output:Smaller

*/

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

typedef int BOOL;

#define TRUE 1
#define FALSE 0

BOOL checkGreater(int iNo)
{
   if(iNo > 100)
   {
    return true;
   }
   else
   {
    return false;
   }
}

int main()
{
    int iValue = 0;
    BOOL bRet = FALSE;

    printf("Enter Number:");
    scanf("%d",&iValue);

    bRet = checkGreater(iValue);

    if(bRet == TRUE)
    {
       printf("Greater"); 
    }
    else
    {
        printf("Smaller");
    }
    return  EXIT_SUCCESS;
}