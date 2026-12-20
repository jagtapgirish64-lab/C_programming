/* write a program which accpet range from the uuser and display all number
in betwwen that range.
input:23 35
output:23   24  25  26  27  28  29  30  31  32  33  34  35

input:10    18
output:10   11  12  13  14  15  16  17  18

input:10    10
output:10

input:-10   2
output:-10  -9  -8  -7  -6  -5  -4  -3  -2  -1  0   1   2   

input:90    18
output:invalid range
*/

#include<stdio.h>
#include<stdlib.h>

void RangeDisplay(int iStart, int iEnd)
{
    if(iStart > iEnd)
    {
        printf("invalid range");
    }
    else
    {
        for(iStart  ;iStart <= iEnd ;iStart++)
        {
            printf("%d\t",iStart);
        }

    }
}

int main()
{

    int iValue1=0;
    int iValue2=0;

    printf("Enter the starting number:\n");
    scanf("%d",&iValue1);

    printf("Enter the ending number:\n");
    scanf("%d",&iValue2);

    RangeDisplay(iValue1,iValue2);



    return EXIT_SUCCESS;
}