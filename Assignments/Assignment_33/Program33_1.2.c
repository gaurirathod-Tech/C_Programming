#include "Program33_1.3.h"

//////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayI
//  Description   : It is used to display stars using
//                  iteration (for loop).
//  Input         : Integer
//  Output        : Displays stars
//
//////////////////////////////////////////////////////////////////

// 1. Iteration Logic
void DisplayI(int iNo)
{
    int iCnt = 0;

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("*\t");
    }

    printf("\n");
    printf("\n");

}

//////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayR
//  Description   : It is used to display stars using
//                  recursion.
//  Input         : Integer
//  Output        : Displays stars
//
//////////////////////////////////////////////////////////////////

// 2. Recursion Logic
void DisplayR(int iNo)
{
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("*\t");
        iCnt++;
        DisplayR(iNo);
    }
    else
    {
        iCnt = 1;
        printf("\n");
    }
}