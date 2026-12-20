/*
Write the program which accept number from user and retrun the 
count of even digits

in:2395
out:1

in:1018
out:2

in:-1018
out:2

in:8462
out:4

*/

#include<stdio.h>
#include<stdlib.h>

int CountEven(int iNo)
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
        if(iDigit % 2 == 0)
        {
            iCount++;
        }
        iNo = iNo/10;
    }
    return iCount;
} 

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the number :");
    scanf("%d",&iValue);

    iRet = CountEven(iValue);

    printf("%d",iRet);

    return EXIT_SUCCESS;
}