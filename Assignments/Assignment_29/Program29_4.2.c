#include "Program29_4.3.h"

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Frequency
//  Description   : It is used to calculate the frequency of 11 in the
//                  given array.
//  Input         : Integer Array, Integer
//  Output        : Integer
//  Date          : 04/12/2026
//  Author        : Gauri Prakash Rathod
//
//////////////////////////////////////////////////////////////////////////////

int Frequency(int Arr[], int iLength)
{
    int iCnt = 0;
    int iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == 11)
        {
            iCount++;
        }
    }

    return (iCount);
}