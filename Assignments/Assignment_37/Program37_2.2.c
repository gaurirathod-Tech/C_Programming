#include "Program37_2.3.h"

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : InsertFirst
//  Description   : Inserts a new node containing the given element
//                  at the beginning of the singly linked list.
//  Input         : Pointer to head pointer, Integer
//  Output        : Updates the linked list
//
/////////////////////////////////////////////////////////////////////////////

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        *first = newn;
    }
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Displays all elements of the singly linked list.
//  Input         : Pointer to first node
//  Output        : Displays the elements of linked list
//
/////////////////////////////////////////////////////////////////////////////

void Display(PNODE first)
{
    printf("Elements of the linked list are : \n");

    while(first != NULL)
    {
        printf(" | %d | -> ",first->data);
        first = first->next;
    }

    printf("NULL\n");
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Count
//  Description   : Counts the total number of nodes present in the
//                  singly linked list.
//  Input         : Pointer to first node
//  Output        : Returns the count of nodes
//
/////////////////////////////////////////////////////////////////////////////

int Count(PNODE first)
{
    int iCount = 0;

    while(first != NULL)
    {
        iCount++;
        first = first->next;
    }

    return iCount;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayPrime
//  Description   : Displays all prime elements from the singly
//                  linear linked list.
//  Input         : Pointer to first node
//  Output        : Displays prime numbers and returns their count
//
/////////////////////////////////////////////////////////////////////////////

int DisplayPrime(PNODE head)
{
    int iCnt = 0;
    int iCount = 0;
    BOOL bFlag = TRUE;

    while(head != NULL)
    {
        bFlag = TRUE;

        if(head->data <= 1)
        {
            bFlag = FALSE;
        }
        else
        {
            for(iCnt = 2; iCnt <= (head->data / 2); iCnt++)
            {
                if((head->data % iCnt) == 0)
                {
                    bFlag = FALSE;
                    break;
                }
            }
        }

        if(bFlag == TRUE)
        {
            printf("%d\t",head->data);
            iCount++;
        }

        head = head->next;
    }

    return iCount;
}
