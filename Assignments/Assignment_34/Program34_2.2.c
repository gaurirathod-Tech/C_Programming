#include "Program34_2.3.h"

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SumI
//  Description   : It is used to calculate the summation of digits
//                  of a given number using iteration (while loop).
//  Input         : Integer
//  Output        : Returns summation of digits.
//
//////////////////////////////////////////////////////////////////////////////

// 1. Iteration Logic
int SumI(int iNo)
{
    int iSum = 0;

    while(iNo != 0)
    {
        iSum = iSum + (iNo % 10);
        iNo = iNo / 10;
    }

    return iSum;
}

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SumR
//  Description   : It is used to calculate the summation of digits
//                  of a given number using recursion.
//  Input         : Integer
//  Output        : Returns summation of digits.
//
//////////////////////////////////////////////////////////////////////////////

// 2. Recursion Logic
int SumR(int iNo)
{
    if(iNo == 0)
    {
        return 0;
    }

    return (iNo % 10) + SumR(iNo / 10);
}
