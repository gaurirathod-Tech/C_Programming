#include "Program35_5.3.h"

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : ReverseI
//  Description   : It is used to reverse a given number using
//                  iteration (while loop).
//  Input         : Integer
//  Output        : Returns reverse of the given number.
//
//////////////////////////////////////////////////////////////////////////////

// 1. Iteration Logic
int ReverseI(int iNo)
{
    int iRev = 0;

    while(iNo != 0)
    {
        iRev = (iRev * 10) + (iNo % 10);
        iNo = iNo / 10;
    }

    return iRev;
}

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : ReverseR
//  Description   : It is used to reverse a given number using
//                  recursion.
//  Input         : Integer
//  Output        : Returns reverse of the given number.
//
//////////////////////////////////////////////////////////////////////////////

// 2. Recursion Logic
int ReverseR(int iNo)
{
    static int iRev = 0;

    if(iNo != 0)
    {
        iRev = (iRev * 10) + (iNo % 10);
        ReverseR(iNo / 10);
    }

    return iRev;
}