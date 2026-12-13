#include "Program32_1.3.h"

//////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayS
//  Description   : It is used to display five stars using
//                  sequential statements.
//  Input         : Nothing
//  Output        : Nothing
//
//////////////////////////////////////////////////////////////////

// 1. Sequence Logic
void DisplayS()
{
    printf("*\t");
    printf("*\t");
    printf("*\t");
    printf("*\t");
    printf("*\n");
    printf("\n");
}

//////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayI
//  Description   : It is used to display five stars using
//                  iteration (for loop).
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
        printf("*\t");
    }
    printf("\n");
    printf("\n");
}

//////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayRecursion
//  Description   : It is used to display five stars using
//                  recursion.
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
        printf("*\t");
        iCnt++;
        DisplayR();
    }
}


