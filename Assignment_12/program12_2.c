/*
Write a program which accept number from user and check whether it contain 0
in it or not.

input:2395
Output: there is no zero

input:1018
output:it contain zero
*/

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

    BOOL CheckZero(int iNo)
{
    int iDigit = 0;

    if(iNo == 0)
    {
        return TRUE;
    }

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit == 0)
        {
            return TRUE;
        }

        iNo = iNo / 10;
    }

    return FALSE;
}


int main()
{
    int iValue = 0;
    BOOL bRet = FALSE;

    printf("ENTER THE NUMBER :");
    scanf("%d",&iValue);

    bRet = CheckZero(iValue);

    if(bRet == TRUE)
    {
        printf("It is conatins Zero");
    }
    else
    {
        printf("There is no Zero");
    }
    
    return EXIT_SUCCESS;
}