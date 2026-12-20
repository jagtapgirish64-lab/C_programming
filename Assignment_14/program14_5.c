/*
Write a program which accept number from user and return difference between
Summation of all its factors and non factor

input: 12
output:-34  (16-50)

input:10
output:-29  (8 - 37)
*/

#include<stdio.h>
#include<stdlib.h>

int FactDiff(int iNo)
{
    int iCnt = 0;
    int iSum = 0;
    int iDiff = 0;

    for(iCnt = 1; iCnt < iNo; iCnt++)
    {
        if(iNo % iCnt == 0)
        {
            iSum = iSum + iCnt;
        }
        else
        {
            iDiff = iDiff + iCnt;
        }
    }
    return iSum - iDiff;
}



int main()
{
    int iValue  = 0;
    int iRet = 0;

    printf("Enter the number \n:");
    scanf("%d",&iValue);

    iRet = FactDiff(iValue);

    printf("Differnce is : %d",iRet);

    return EXIT_SUCCESS;
}