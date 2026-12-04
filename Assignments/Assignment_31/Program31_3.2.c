////////////////////////////////////////////////////////////////////
//
//  Function Name : Difference
//  Description   : It is used to find the difference between
//                  the largest and smallest number from the
//                  given array.
//  Input         : Integer Array, Integer
//  Output        : Integer
//  Date          : 04/12/2026
//  Author        : Gauri Prakash Rathod
//
////////////////////////////////////////////////////////////////////

int Difference(int Arr[], int iLength)
{
    // Logic
    int iCnt = 0;
    int iMax = Arr[0];
    int iMin = Arr[0];

    for(iCnt = 1; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }

        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }

    return (iMax - iMin);
}
