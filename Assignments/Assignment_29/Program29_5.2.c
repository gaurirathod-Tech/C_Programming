#include "Program29_5.3.h"

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Frequency
//  Description   : It is used to calculate the frequency of a given
//                  number in the given array.
//  Input         : Integer Array, Integer, Integer
//  Output        : Integer
//  Date          : 04/12/2026
//  Author        : Gauri Prakash Rathod
//
//////////////////////////////////////////////////////////////////////////////

int Frequency(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;
    int iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iCount++;
        }
    }

    return (iCount);
}