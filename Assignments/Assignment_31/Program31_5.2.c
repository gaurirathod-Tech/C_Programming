#include "Program31_5.3.h"

////////////////////////////////////////////////////////////////////
//
//  Function Name : DigitsSum
//  Description   : It is used to display the summation of digits
//                  of each number from the given array.
//  Input         : Integer Array, Integer
//  Output        : void
//  Date          : 04/12/2026
//  Author        : Gauri Prakash Rathod
//
////////////////////////////////////////////////////////////////////

void DigitsSum(int Arr[], int iLength)
{
    int iCnt = 0, iNum = 0, iSum = 0, iDigit = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iNum = Arr[iCnt];
        iSum = 0;

        while(iNum != 0)
        {
            iDigit = iNum % 10;
            iSum = iSum + iDigit;
            iNum = iNum / 10;
        }

        printf("%d\t", iSum);
    }
}
