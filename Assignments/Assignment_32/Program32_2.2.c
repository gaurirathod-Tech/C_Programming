#include "Program32_2.3.h"

//////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayS
//  Description   : It is used to display numbers from 1 to 5
//                  using sequential statements.
//  Input         : Nothing
//  Output        : Nothing
//
//////////////////////////////////////////////////////////////////

// 1. Sequence Logic
void DisplayS()
{
    printf("1\t");
    printf("2\t");
    printf("3\t");
    printf("4\t");
    printf("5\n");
    printf("\n");
}

//////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayI
//  Description   : It is used to display numbers from 1 to 5
//                  using iteration (for loop).
//  Input         : Nothing
//  Output        : Nothing
//
//////////////////////////////////////////////////////////////////

// 2. Iteration Logic
void DisplayI()
{
    int iCnt = 0;

    for (iCnt = 1; iCnt <= 5; iCnt++)
    {
        printf("%d\t",iCnt);
    }
    printf("\n");
    printf("\n");
}

//////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayR
//  Description   : It is used to display numbers from 1 to 5
//                  using recursion.
//  Input         : Nothing
//  Output        : Nothing
//
//////////////////////////////////////////////////////////////////

// 3. Recursion Logic
void DisplayR()
{
    static int iCnt = 1;

    if(iCnt <= 5)
    {
        printf("%d\t",iCnt);
        iCnt++;
        DisplayR();
    }
}


