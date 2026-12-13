#include "Program34_4.3.h"

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : FactI
//  Description   : It is used to calculate the factorial of a
//                  given number using iteration (while loop).
//  Input         : Integer
//  Output        : Returns factorial of the given number.
//
//////////////////////////////////////////////////////////////////////////////

// 1. Iteration Logic
int FactI(int iNo)
{
    int iFact = 1;

    while(iNo > 0)
    {
        iFact = iFact * iNo;
        iNo--;
    }

    return iFact;
}

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : FactR
//  Description   : It is used to calculate the factorial of a
//                  given number using recursion.
//  Input         : Integer
//  Output        : Returns factorial of the given number.
//
//////////////////////////////////////////////////////////////////////////////

// 2. Recursion Logic
int FactR(int iNo)
{
    if(iNo == 0)
    {
        return 1;
    }

    return iNo * FactR(iNo - 1);
}
