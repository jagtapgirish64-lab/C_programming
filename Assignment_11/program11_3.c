/*
3. Write a program which accept range from user and return addition of all numbers
in between that range.(Range should contains postive numbers only).

Input:23    30
Output:212

Input:10    18
Output:126

Input:-10   2
output:Invalid raange
*/

#include<stdio.h>
#include<Stdlib.h>

int RangeDisplay(int iStart , int iEnd)
{
    int iSum = 0;
    int iCnt = 0;

    if(iStart > iEnd || iStart>=0 || iEnd<=0)
    {
        printf("Invalid Range");
    }
    else
    {
        for(iCnt = iStart ; iCnt <= iEnd ; iCnt++)
        {
            iSum = iSum + iCnt;                 
        }
        return iSum;
    }
}


int main()
{
    int iValue1 = 0;
    int iValue2 = 0;
    int iRet    = 0;

    printf("Enter the Starting value :\n");
    scanf("%d",&iValue1);

    printf("Enter the Ending Value :\n");
    scanf("%d",&iValue2);

    iRet = RangeDisplay(iValue1,iValue2);

    printf("Addition the Starting Number to Ending Number is : %d",iRet);

    return EXIT_SUCCESS;
}