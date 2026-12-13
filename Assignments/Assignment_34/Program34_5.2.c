#include "Program34_5.3.h"

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : MultI
//  Description   : It is used to calculate the product of digits
//                  of a given number using iteration (while loop).
//  Input         : Integer
//  Output        : Returns product of digits.
//
//////////////////////////////////////////////////////////////////////////////

// 1. Iteration Logic
int MultI(int iNo)
{
    int iMult = 1;

    if(iNo == 0)
    {
        return 0;
    }

    while(iNo != 0)
    {
        iMult = iMult * (iNo % 10);
        iNo = iNo / 10;
    }

    return iMult;
}

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : MultR
//  Description   : It is used to calculate the product of digits
//                  of a given number using recursion.
//  Input         : Integer
//  Output        : Returns product of digits.
//
//////////////////////////////////////////////////////////////////////////////

// 2. Recursion Logic
int MultR(int iNo)
{
    if(iNo == 0)
    {
        return 1;
    }

    if(iNo < 10)
    {
        return iNo;
    }

    return (iNo % 10) * MultR(iNo / 10);
}