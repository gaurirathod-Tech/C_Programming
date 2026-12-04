#include "Program29_2.3.h"

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Frequency
//  Description   : It is used to calculate the difference between the
//                  frequency of even numbers and odd numbers.
//  Input         : Integer Array, Integer
//  Output        : Integer
//  Date          : 04/12/2026
//  Author        : Gauri Prakash Rathod
//
//////////////////////////////////////////////////////////////////////////////

int Frequency(int Arr[], int iLength)
{
    int iCnt = 0;
    int iEvenCount = 0, iOddCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iEvenCount++;
        }
        else
        {
            iOddCount++;
        }
    }

    return (iEvenCount - iOddCount);
}