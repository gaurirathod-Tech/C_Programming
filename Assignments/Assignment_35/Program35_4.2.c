#include "Program35_4.3.h"

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : MinI
//  Description   : It is used to find the smallest digit of a given
//                  number using iteration (while loop).
//  Input         : Integer
//  Output        : Returns the smallest digit.
//
//////////////////////////////////////////////////////////////////////////////

// 1. Iteration Logic
int MinI(int iNo)
{
    int iDigit = 0;
    int iMin = 9;

    while(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit < iMin)
        {
            iMin = iDigit;
        }

        iNo = iNo / 10;
    }

    return iMin;
}

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : MinR
//  Description   : It is used to find the smallest digit of a given
//                  number using recursion.
//  Input         : Integer
//  Output        : Returns the smallest digit.
//
//////////////////////////////////////////////////////////////////////////////

// 2. Recursion Logic
int MinR(int iNo)
{
    int iDigit = 0;
    int iMin = 0;

    if(iNo == 0)
    {
        return 9;
    }

    iDigit = iNo % 10;
    iMin = MinR(iNo / 10);

    if(iDigit < iMin)
    {
        return iDigit;
    }
    else
    {
        return iMin;
    }
}
