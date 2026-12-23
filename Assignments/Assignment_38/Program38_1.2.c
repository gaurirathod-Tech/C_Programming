#include "Program38_1.3.h"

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
//  Function Name : Reverse
//  Description   : Reverses each element of the singly linear
//                  linked list.
//  Input         : Pointer to first node
//  Output        : Modifies each node by reversing its element
//
/////////////////////////////////////////////////////////////////////////////

void Reverse(PNODE head)
{
    int iNo = 0;
    int iRev = 0;

    while(head != NULL)
    {
        iNo = head->data;
        iRev = 0;

        while(iNo != 0)
        {
            iRev = (iRev * 10) + (iNo % 10);
            iNo = iNo / 10;
        }

        head->data = iRev;

        head = head->next;
    }
}
