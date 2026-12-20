/*
Write the program which accpet from user and display all the numbers in 
between that range in reverse order
Input:23    35
output:35   34  33  32  31  30  29  28  27  26  25  24  23

Input:10    18
output:18   17  16  15  14  13  12  11  10

Input:10    10
Output:10

Input:-10   2
output:2    1   0   -1  -2  -3  -4  -5  -6  -7  -8  -9  -10

*/

#include<stdio.h>
#include<stdlib.h>

void RangeRevOrder(int iStart, int iEnd)
{
    if (iStart > iEnd)
    {
        printf("Inavalid output ");
    }
    else
    {
        for(iEnd ; iEnd >= iStart; iEnd--)
        {
            printf("%d\t",iEnd);
        }
    }
}

int main()
{
    int iValue1 = 0;
    int iValue2 = 0;

    printf("Enter the starting number :\n");
    scanf("%d",&iValue1);

    printf("Enter the Endimg number : \n");
    scanf("%d",&iValue2);

    RangeRevOrder(iValue1,iValue2);

    return EXIT_SUCCESS;
}