#include "Program35_3.3.h"

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SmallI
//  Description   : It is used to count the number of small characters
//                  in a given string using iteration (while loop).
//  Input         : String
//  Output        : Returns number of small characters.
//
//////////////////////////////////////////////////////////////////////////////

// 1. Iteration Logic
int SmallI(char *str)
{
    int iCnt = 0;

    while(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCnt++;
        }

        str++;
    }

    return iCnt;
}

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SmallR
//  Description   : It is used to count the number of small characters
//                  in a given string using recursion.
//  Input         : String
//  Output        : Returns number of small characters.
//
//////////////////////////////////////////////////////////////////////////////

// 2. Recursion Logic
int SmallR(char *str)
{
    if(*str == '\0')
    {
        return 0;
    }

    if(*str >= 'a' && *str <= 'z')
    {
        return 1 + SmallR(str + 1);
    }
    else
    {
        return SmallR(str + 1);
    }
}
