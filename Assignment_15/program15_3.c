/*
3. Write a program which accept two number and check whether 
number as equal or not

input:10 10 
output:Equal

input:10 12
output:Not Equal

input:10 -10
output:Not equal
*/

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

typedef int BOOL;

#define TRUE 1
#define FALSE 0

BOOL CheckEqual(int iNo1, int iNo2)
{
    if(iNo1 == iNo2)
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
    int iValue1 = 0, ivalue2 = 0;
    BOOL bRet = FALSE;

    printf("Enter the numbers :");
    scanf("%d %d",&iValue1,&ivalue2);

    bRet = CheckEqual(iValue1,ivalue2);

    if(bRet == TRUE)
    {
        printf("Equal");
    }
    else
    {
        printf("Not Equal");
    }

    return EXIT_SUCCESS;
}