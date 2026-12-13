#include "Program32_3.3.h"

//////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayS
//  Description   : It is used to display numbers from 5 to 1
//                  using sequential statements.
//  Input         : Nothing
//  Output        : Nothing
//
//////////////////////////////////////////////////////////////////

// 1. Sequence Logic
void DisplayS()
{
    printf("5\t");
    printf("4\t");
    printf("3\t");
    printf("2\t");
    printf("1\n");
    printf("\n");
}

//////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayI
//  Description   : It is used to display numbers from 5 to 1
//                  using iteration (for loop).
//  Input         : Nothing
//  Output        : Nothing
//
//////////////////////////////////////////////////////////////////

// 2. Iteration Logic
void DisplayI()
{
    int iCnt = 0;

    for(iCnt = 5; iCnt >= 1; iCnt--)
    {
        printf("%d\t", iCnt);
    }

    printf("\n");
    printf("\n");
}

//////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayR
//  Description   : It is used to display numbers from 5 to 1
//                  using recursion.
//  Input         : Nothing
//  Output        : Nothing
//
//////////////////////////////////////////////////////////////////

// 3. Recursion Logic
void DisplayR()
{
    static int iCnt = 5;

    if(iCnt >= 1)
    {
        printf("%d\t", iCnt);
        iCnt--;
        DisplayR();
    }
}