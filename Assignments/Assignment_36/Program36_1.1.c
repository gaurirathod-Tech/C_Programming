#include "Program36_1.3.h"

///////////////////////////////////////////////////////
//
// Entry point of the application
//
///////////////////////////////////////////////////////

int main()
{
    PNODE head = NULL;

    int iSize = 0, iCnt = 0, iNo = 0, iRet = 0;

    printf("Enter number of nodes : \n");
    scanf("%d",&iSize);

    printf("Enter elements : \n");

    for(iCnt = 1; iCnt <= iSize; iCnt++)
    {
        scanf("%d",&iNo);
        InsertFirst(&head,iNo);
    }

    Display(head);

    iRet = Count(head);
    printf("Number of nodes are : %d\n",iRet);

    printf("Enter element to search : \n");
    scanf("%d",&iNo);

    iRet = SearchFirstOcc(head,iNo);

    if(iRet == -1)
    {
        printf("Element not found :(\n");
    }
    else
    {
        printf("First occurrence of element is at position : %d\n",iRet);
    }

    return EXIT_SUCCESS;
}
