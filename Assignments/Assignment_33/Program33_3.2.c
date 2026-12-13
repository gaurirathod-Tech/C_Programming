#include "Program33_3.3.h"

//////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayI
//  Description   : It is used to display numbers from 5 to 1
//                  using iteration (for loop).
//  Input         : Nothing
//  Output        : Nothing
//
//////////////////////////////////////////////////////////////////

// 1. Iteration Logic
void DisplayI(int iNo)
{
    int iCnt = 0;

    for(iCnt = iNo; iCnt >= 1; iCnt--)
    {
        printf("%d\t", iCnt);
    }

    printf("\n");
    printf("\n");
}

//////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayR
//  Description   : It is used to display numbers from the given
//                  number to 1 using recursion.
//  Input         : Integer
//  Output        : Displays numbers in reverse order.
//
//////////////////////////////////////////////////////////////////

// 2. Recursion Logic
void DisplayR(int iNo)
{
    static int iCnt = 0;

    if(iCnt < iNo)
    {
        printf("%d\t",iNo - iCnt);
        iCnt++;
        DisplayR(iNo);
    }
}