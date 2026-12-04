#include "Program30_4.3.h"

///////////////////////////////////////////////////////////////
//
//  Function Name : Range
//  Description   : It is used to display all elements from an
//                  array that are within the given range.
//  Input         : Integer Array, Integer, Integer, Integer
//  Output        : Void
//  Date          : 04/12/2026
//  Author        : Gauri Prakash Rathod
//
///////////////////////////////////////////////////////////////

void Range(int Arr[], int iLength, int iStart, int iEnd)
{
    int iCnt = 0;
    int iFlag = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] >= iStart && Arr[iCnt] <= iEnd)
        {
            printf("%d\t", Arr[iCnt]);
            iFlag = 1;
        }
    }

    if(iFlag == 0)
    {
        printf("No element present in the given range.\n");
    }
}