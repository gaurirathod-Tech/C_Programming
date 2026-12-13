#include "Program34_3.3.h"

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : StrlenI
//  Description   : It is used to count the number of characters
//                  in a string using iteration (while loop).
//  Input         : String
//  Output        : Returns number of characters.
//
//////////////////////////////////////////////////////////////////////////////

// 1. Iteration Logic
int StrlenI(char *str)
{
    int iCnt = 0;

    while(*str != '\0')
    {
        iCnt++;
        str++;
    }
    printf("\n");

    return iCnt;
}

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : StrlenR
//  Description   : It is used to count the number of characters
//                  in a string using recursion.
//  Input         : String
//  Output        : Returns number of characters.
//
//////////////////////////////////////////////////////////////////////////////

// 2. Recursion Logic
int StrlenR(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    return 1 + StrlenR(str + 1);
}
