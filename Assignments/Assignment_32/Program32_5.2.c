#include "Program32_5.3.h"

//////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayS
//  Description   : It is used to display characters from a to e
//                  using sequential statements.
//  Input         : Nothing
//  Output        : Nothing
//
//////////////////////////////////////////////////////////////////

// 1. Sequence Logic
void DisplayS()
{
    printf("a\t");
    printf("b\t");
    printf("c\t");
    printf("d\t");
    printf("e\n");
    printf("\n");
}

//////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayI
//  Description   : It is used to display characters from a to e
//                  using iteration (for loop).
//  Input         : Nothing
//  Output        : Nothing
//
//////////////////////////////////////////////////////////////////

// 2. Iteration Logic
void DisplayI()
{
    char ch = '\0';

    for(ch = 'a'; ch <= 'e'; ch++)
    {
        printf("%c\t", ch);
    }

    printf("\n");
    printf("\n");
}

//////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayR
//  Description   : It is used to display characters from a to e
//                  using recursion.
//  Input         : Nothing
//  Output        : Nothing
//
//////////////////////////////////////////////////////////////////

// 3. Recursion Logic
void DisplayR()
{
    static char ch = 'a';

    if(ch <= 'e')
    {
        printf("%c\t", ch);
        ch++;
        DisplayR();
    }
}