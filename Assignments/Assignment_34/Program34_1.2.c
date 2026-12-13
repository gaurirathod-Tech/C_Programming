#include "Program34_1.3.h"

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayI
//  Description   : It is used to display numbers in reverse order
//                  with a star (*) using iteration (while loop).
//  Input         : Integer
//  Output        : Displays numbers in reverse order with stars.
//
//////////////////////////////////////////////////////////////////////////////

// 1. Iteration Logic
void DisplayI(int iNo)
{
    int iCnt = iNo;

    while(iCnt > 0)
    {
        printf("%d\t*\t", iCnt);
        iCnt--;
    }
    printf("\n");
    printf("\n");
}

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayR
//  Description   : It is used to display numbers in reverse order
//                  with a star (*) using recursion.
//  Input         : Integer
//  Output        : Displays numbers in reverse order with stars.
//
//////////////////////////////////////////////////////////////////////////////

// 2. Recursion Logic
void DisplayR(int iNo)
{
    if(iNo > 0)
    {
        printf("%d\t*\t", iNo);
        DisplayR(iNo - 1);
    }
}
