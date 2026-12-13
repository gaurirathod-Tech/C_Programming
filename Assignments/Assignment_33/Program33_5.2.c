#include "Program33_5.3.h"

//////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayI
//  Description   : It is used to display characters from a to the given
//                  character using iteration (for loop).
//  Input         : Character
//  Output        : Displays characters from A to the given character.
//
//////////////////////////////////////////////////////////////////

// 1. Iteration Logic
void DisplayI(int iNo)
{
    int iCnt = 1;

    while(iCnt <= iNo)
    {
        printf("%c\t", 'a' + iCnt - 1);
        iCnt++;
    }
    printf("\n");
    printf("\n");
}

//////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayR
//  Description   : It is used to display characters from a to the given
//                  character using recursion.
//  Input         : Nothing
//  Output        : Nothing
//
//////////////////////////////////////////////////////////////////

// 2. Recursion Logic
void DisplayR(int iNo)
{
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("%c\t", 'a' + iCnt - 1);
        iCnt++;
        DisplayR(iNo);
    }
}
