#include "Program29_1.3.h"

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : CountEven
//  Description   : It is used to count the frequency of even elements
//                  from the given array.
//  Input         : Integer Array, Integer
//  Output        : Integer
//  Date          : 04/12/2026
//  Author        : Gauri Prakash Rathod
//
//////////////////////////////////////////////////////////////////////////////

int CountEven(int Arr[], int iLength)
{
    int iCnt = 0;
    int iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iCount++;
        }
    }
    return (iCount);
}
