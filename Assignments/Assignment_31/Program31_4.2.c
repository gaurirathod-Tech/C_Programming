#include "Program31_4.3.h"

////////////////////////////////////////////////////////////////////
//
//  Function Name : Digits
//  Description   : It is used to display all numbers which
//                  contain exactly 3 digits from the given array.
//  Input         : Integer Array, Integer
//  Output        : void
//  Date          : 04/12/2026
//  Author        : Gauri Prakash Rathod
//
////////////////////////////////////////////////////////////////////

void Digits(int Arr[], int iLength)
{
    // Logic
    int iCnt = 0;
    int iNo = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iNo = Arr[iCnt];

        if(iNo < 0)
        {
            iNo = -iNo;
        }

        if(iNo >= 100 && iNo <= 999)
        {
            printf("%d\t", Arr[iCnt]);
        }
    }
}



