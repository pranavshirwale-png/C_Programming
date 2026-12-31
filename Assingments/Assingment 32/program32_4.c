/*
    Program Name : Display the Pattren in form of Alphabet of the given number (with Recurssion)
    Description  : Take a input integer from user and print the pattren of Alphabet the given number in format.
    Input        : Integer Number of the number of pattern of Alphabet to be printed.
    Output       : pattern of Alphabet of the given number.
    Author       : Pranav Vinod Shirwale
    Date         : 12/12/2026
*/

#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCnt = 1;
    static char ch = 'A';

    while(iCnt <= iNo)
    {
        printf("%c\t",ch);
        ch++;
        iCnt++;
        Display(iNo);
    }
}

int main()
{
    int iValue = 0;

    printf("Number of elements are : \n");
    scanf("%d",&iValue);

    Display(iValue);
    
    return EXIT_SUCCESS;
}