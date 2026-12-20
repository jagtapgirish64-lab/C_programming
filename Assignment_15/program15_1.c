/*
write am program which accept name from user and printf that name.

Input: Sunny(use any name)
output:Sunny
*/

#include<stdio.h>
#include<stdlib.h>

int main()
{
    char name[30];

    printf("Enter your name :");
    scanf("%s",&name);

    printf("your name is :%s", name);

    return EXIT_SUCCESS;
}