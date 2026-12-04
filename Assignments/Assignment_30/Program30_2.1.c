#include "Program30_2.3.h"

///////////////////////////////////////////////////////
//
// Entry point of the application
//
///////////////////////////////////////////////////////

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue = 0;
    int *p = NULL;

    printf("Enter the number of elements: \n");
    scanf("%d",&iSize);

    if(iSize <= 0)
    {
        printf("Invalid array size :(");
        return -1;
    }

    p = (int*)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory.");
        return -1;
    }

    printf("Enter the number: \n");
    scanf("%d",&iValue);

    printf("Enter %d elements:\n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    iRet = FirstOcc(p,iSize,iValue);

    if(iRet == -1)
    {
        printf("There is no such number.\n");
    }
    else
    {
        printf("First occurrence of number is %d\n",iRet);
    }
    
    free(p);

    return 0;
}
