#include "Program29_3.3.h"

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Check
//  Description   : It is used to check whether the given array contains
//                  the number 11 or not.
//  Input         : Integer Array, Integer
//  Output        : BOOL
//  Date          : 04/12/2026
//  Author        : Gauri Prakash Rathod
//
//////////////////////////////////////////////////////////////////////////////

BOOL Check(int Arr[], int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == 11)
        {
            return TRUE;
        }
    }

    return FALSE;
}