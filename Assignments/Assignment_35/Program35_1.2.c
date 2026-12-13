#include "Program35_1.3.h"

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : WhiteSpaceI
//  Description   : It is used to count the number of white spaces
//                  in a given string using iteration (while loop).
//  Input         : String
//  Output        : Returns number of white spaces.
//
//////////////////////////////////////////////////////////////////////////////

// 1. Iteration Logic
int WhiteSpaceI(char *str)
{
    int iCnt = 0;

    while(*str != '\0')
    {
        if(*str == ' ')
        {
            iCnt++;
        }

        str++;
    }

    return iCnt;
}

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : WhiteSpaceR
//  Description   : It is used to count the number of white spaces
//                  in a given string using recursion.
//  Input         : String
//  Output        : Returns number of white spaces.
//
//////////////////////////////////////////////////////////////////////////////

// 2. Recursion Logic
int WhiteSpaceR(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    if(*str == ' ')
    {
        return 1 + WhiteSpaceR(str + 1);
    }
    else
    {
        return WhiteSpaceR(str + 1);
    }
}
