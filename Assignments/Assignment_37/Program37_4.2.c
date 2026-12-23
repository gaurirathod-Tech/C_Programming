#include "Program37_4.3.h"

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
//  Function Name : SecMaximum
//  Description   : Returns the second maximum element from the
//                  singly linear linked list.
//  Input         : Pointer to first node
//  Output        : Returns the second maximum element
//
/////////////////////////////////////////////////////////////////////////////

int SecMaximum(PNODE head)
{
    int iMax = 0;
    int iSecMax = 0;
    int bFlag = 0;

    if(head == NULL)
    {
        return -1;
    }

    iMax = head->data;

    head = head->next;

    while(head != NULL)
    {
        if(head->data > iMax)
        {
            iSecMax = iMax;
            iMax = head->data;
            bFlag = 1;
        }
        else if((head->data < iMax) &&
                ((bFlag == 0) || (head->data > iSecMax)))
        {
            iSecMax = head->data;
            bFlag = 1;
        }

        head = head->next;
    }

    if(bFlag == 0)
    {
        return -1;
    }

    return iSecMax;
}
