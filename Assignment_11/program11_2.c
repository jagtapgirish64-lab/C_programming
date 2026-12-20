/*
2. Write a program which accept range from user and display all even numnber in between
that range 
input: 23   35
output:24   26  28  30  32  34  
input:10    18
output:10   12  14  16  18 
*/

#include<stdio.h>
#include<stdlib.h>

void RangeDisplay(int iStart, int iEnd)
{
    if(iStart > iEnd)
    {
        printf("Invalid Range");
    }
    else 
    {
        for(iStart ; iStart <= iEnd; iStart++)
        {
            if(iStart % 2 == 0)
            {
                printf("%d\t",iStart);
            }
        }
    }
}   


int main()
{
    int iValue1 = 0;
    int iValue2 = 0;

    printf("Enter the Starting the Number :\n");
    scanf("%d",&iValue1);

    printf("Enter the Ending the Number :\n");
    scanf("%d",&iValue2);

    RangeDisplay(iValue1,iValue2);   

    return EXIT_SUCCESS;
}