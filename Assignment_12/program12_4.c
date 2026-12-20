/*
write a program which accept number from user and count frequnecy of 4 in it.

input: 2395
output:0

input:1018
output:0

input:9440
output:2

input:922432
output:1

*/

#include<stdio.h>
#include<stdlib.h>

int CoutFour(int iNo)
{
    int iCount = 0;
    int iDigit = 0;

    if (iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit == 4)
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

    iRet = CoutFour(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}