/*
Write a program which accept number from user and cout frequency of 2 in it.

Input :2395
output:1

input:1018
output:0

input:922432
output:3

*/ 
#include<stdio.h>
#include<stdlib.h>


int CoutTwo(int iNo)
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
        if(iDigit == 2)
        {
            iCout++;
        }
        iNo = iNo/10;
    }
    return iCout;

}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the number :");
    scanf("%d",&iValue);

    iRet = CoutTwo(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;

}