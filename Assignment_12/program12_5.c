/*
Write a program which accept number from user and count frequncy of such a digits 
which are which are less than 6.

input: 2395
output:3

in:1018
out:3

in:9440
out:3

in:96672
out:1
*/

#include<stdio.h>
#include<stdlib.h>

int CountSix(int iNo)
{
    int iCount = 0;
    int iDigit = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }
    while(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit <= 6)
        {
            iCount++;
        }
        iNo = iNo / 10;
    }
    return iCount;
}


int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the number :");
    scanf("%d",&iValue);

    iRet = CountSix(iValue);

    printf("%d",iRet);
    
    return EXIT_SUCCESS;
}
