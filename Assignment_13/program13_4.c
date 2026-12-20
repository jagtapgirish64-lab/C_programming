/*
4.Write the program which accept number from user and return multiplication of all the digits

in: 2395
out:270

in:1018
out:8

in:9440
out:144

in:922432
out:864

*/
#include<stdio.h>
#include<stdlib.h>


int MultiDigits(int iNo)
{
    int iDigit = 0;
    int iMult = 1;


    if(iNo < 0)
    {
        iNo = -iNo;
    }
    while(iNo != 0)
    {
        if(iNo == 0)
        {
            return 0;
        }
        iDigit = iNo % 10;
        iMult = iMult * iDigit;
        iNo = iNo / 10;
    }
    return iMult;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the number :");
    scanf("%d",&iValue);

    iRet = MultiDigits(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}