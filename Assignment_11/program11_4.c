/*
Write a program which accept range from user and return addition of all even number in between that range.
(Range should contains postive Number only)

Input:23    30
output:108

Input:10    18
output:70

Input:-10   2
output:Invalid range

Input:90    18
output:Invalid range
*/

#include<stdio.h>
#include<stdlib.h>

int RangeDisplay(int iStart, int iEnd)
{
    int iCnt = 0, iSum = 0;

    if(iStart > iEnd ||iStart <= 0 || iEnd <= 0)
    {
        printf("Invalid range");
    }
    else
    {
        for(iCnt = iStart ; iCnt <= iEnd; iCnt++)
        {
            if(iCnt %2 == 0)
            {
                iSum = iSum + iCnt;
            }    
        }
        return iSum;
    }
}

int main()
{
    int iValue1 = 0, iValue2 = 0;
    int iRet = 0;

    printf("Enter the Starting number :\n");
    scanf("%d",&iValue1);

    printf("Enter the Ending Value :\n");
    scanf("%d",&iValue2);

    iRet = RangeDisplay(iValue1,iValue2);

    printf("Addition of the even Number is : %d",iRet);

    return EXIT_SUCCESS;
}