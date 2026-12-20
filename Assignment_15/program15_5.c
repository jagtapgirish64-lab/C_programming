/*
5.write a program which accept total marks & obtained marks from user and 
calculate percentage

input:1000  745
output:74.5%
*/

#include<stdio.h>
#include<stdlib.h>

float Percentage(int iTotalM, int iObtainedM)
{
    float fPercentage = 0.0f;

    if(iTotalM == 0)
    {
        return 0;
    }

    fPercentage = ((float)iObtainedM/iTotalM)*100;

    return fPercentage;
}

int main()
{
    int iValue1 = 0; int iValue2 = 0;
    float fRet = 0.0f;

    printf("Enter the total Marks :");
    scanf("%d",&iValue1);

    printf("Enter the Obtainrd marks :");
    scanf("%d",&iValue2);

    fRet = Percentage(iValue1,iValue2);

    printf("the percentage is %.1f",fRet);

    return EXIT_SUCCESS;
}