#include "Program36_4.3.h"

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

    iRet = Maximum(head);

    printf("Maximum element from linked list is : %d\n",iRet);

    return EXIT_SUCCESS;
}