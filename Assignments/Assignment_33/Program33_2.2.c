#include "Program33_2.3.h"

//////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayI
//  Description   : It is used to display numbers from 1 to
//                  the given number using iteration.
//  Input         : Integer
//  Output        : Displays numbers from 1 to iNo
//
//////////////////////////////////////////////////////////////////

// 1. Iteration Logic
void DisplayI(int iNo)
{
    int iCnt = 0;

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("%d\t",iCnt);
    }

    printf("\n");
    printf("\n");
}

//////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayR
//  Description   : It is used to display numbers from 1 to
//                  the given number using recursion.
//  Input         : Integer
//  Output        : Displays numbers from 1 to iNo
//
//////////////////////////////////////////////////////////////////

// 2. Recursion Logic
void DisplayR(int iNo)
{
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("%d\t",iCnt);
        iCnt++;
        DisplayR(iNo);
    }
    else
    {
        iCnt = 1;
    }
}