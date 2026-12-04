#include "Program30_1.3.h"

//////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Check
//  Description   : It is used to check whether a given number
//                  is present in an array or not.
//  Input         : Integer Array, Integer, Integer
//  Output        : Boolean (TRUE / FALSE)
//  Date          : 04/12/2026
//  Author        : Gauri Prakash Rathod
//
//////////////////////////////////////////////////////////////////////////////

BOOL Check(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            return TRUE;
        }
    }

    return FALSE;
}