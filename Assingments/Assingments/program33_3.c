/*
    Program Name : Display the Pattren in reverse of the given number (with Recurssion)
    Description  : Take a input integer from user and print the pattren og the given number in format.
    Input        : Integer Number of the number of pattern to be printed.
    Output       : pattern of the given number.
    Author       : Pranav Vinod Shirwale
    Date         : 12/12/2026
*/

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCnt = 0;

    iCnt = iNo;

    while(iCnt > 0)
    {
        printf("%d\t",iCnt);
        iCnt--;
        Display(iNo);
    }
    printf("\n");
}

int main()
{
    int iValue = 0;

    printf("Number of elements are : \n");
    scanf("%d",&iValue);

    Display(iValue);
    
    return EXIT_SUCCESS;
}