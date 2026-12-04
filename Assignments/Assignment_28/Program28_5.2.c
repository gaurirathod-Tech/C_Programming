#include "Program28_5.3.h"

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : It is used to display all elements which are multiples
//                  of 11.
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
        if((Arr[iCnt] % 11 == 0))
        {
            printf("%d\n",Arr[iCnt]);
        }
    }
}
