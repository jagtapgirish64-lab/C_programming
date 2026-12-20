/*
1.Write a program which accept number from user and display its multiplication 
of factors

input:12
output:144  (1*2*3*4*6)

input:13
output:1    (1)

input:10
output:10   (1*2*5)
*/

#include<stdio.h>
#include<stdlib.h>


int MultFact(int iNo)
{
    int iCnt = 0;
    int iMult = 1;

    for(iCnt = 1 ; iCnt <= iNo ; iCnt++)
    {
        if(iNo % iCnt == 0)
        {
            iMult = iMult * iCnt;
        }
    }
    return iMult;
}
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the Number :");
    scanf("%d",&iValue);

    iRet = MultFact(iValue);
    printf("%d",iRet);

    return EXIT_SUCCESS;

}