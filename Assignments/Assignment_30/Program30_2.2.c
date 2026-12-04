#include "Program30_2.3.h"

///////////////////////////////////////////////////////////////
//
//  Function Name : FirstOcc
//  Description   : It is used to find the index of the first
//                  occurrence of a given number in an array.
//  Input         : Integer Array, Integer, Integer
//  Output        : Integer
//  Date          : 04/12/2026
//  Author        : Gauri Prakash Rathod
//
///////////////////////////////////////////////////////////////


int FirstOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            return iCnt;
        }
    }

    return -1;
}