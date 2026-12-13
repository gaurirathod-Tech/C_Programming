#include "Program35_2.3.h"

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : MaxI
//  Description   : It is used to find the largest digit of a given
//                  number using iteration (while loop).
//  Input         : Integer
//  Output        : Returns the largest digit.
//
//////////////////////////////////////////////////////////////////////////////

// 1. Iteration Logic
int MaxI(int iNo)
{
    int iDigit = 0;
    int iMax = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit > iMax)
        {
            iMax = iDigit;
        }

        iNo = iNo / 10;
    }

    return iMax;
}

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : MaxR
//  Description   : It is used to find the largest digit of a given
//                  number using recursion.
//  Input         : Integer
//  Output        : Returns the largest digit.
//
//////////////////////////////////////////////////////////////////////////////

// 2. Recursion Logic
int MaxR(int iNo)
{
    int iDigit = 0;
    int iMax = 0;

    if(iNo == 0)
    {
        return 0;
    }

    iDigit = iNo % 10;
    iMax = MaxR(iNo / 10);

    if(iDigit > iMax)
    {
        return iDigit;
    }
    else
    {
        return iMax;
    }
}
