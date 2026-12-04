#include "Program28_3.3.h"

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : It is used to display all elements which are even and
//                  divisible by 5.
//  Input         : Integer Array, Integer
//  Output        : Void
//  Date          : 04/12/2026
//  Author        : Gauri Prakash Rathod
//
//////////////////////////////////////////////////////////////////////////////

void Display(int Arr[], int iLength)
{
    int iCnt = 0;
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2 == 0) && (Arr[iCnt] % 5 == 0))
        {
            printf("%d\n",Arr[iCnt]);
        }
    }
}
