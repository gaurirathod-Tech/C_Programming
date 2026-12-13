#include "Program32_4.3.h"

//////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayS
//  Description   : It is used to display characters from A to E
//                  using sequential statements.
//  Input         : Nothing
//  Output        : Nothing
//
//////////////////////////////////////////////////////////////////

// 1. Sequence Logic
void DisplayS()
{
    printf("A\t");
    printf("B\t");
    printf("C\t");
    printf("D\t");
    printf("E\n");
    printf("\n");
}

//////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayI
//  Description   : It is used to display characters from A to E
//                  using iteration (for loop).
//  Input         : Nothing
//  Output        : Nothing
//
//////////////////////////////////////////////////////////////////

// 2. Iteration Logic
void DisplayI()
{
    char ch = '\0';

    for(ch = 'A'; ch <= 'E'; ch++)
    {
        printf("%c\t", ch);
    }

    printf("\n");
    printf("\n");
}

//////////////////////////////////////////////////////////////////
//
//  Function Name : DisplayR
//  Description   : It is used to display characters from A to E
//                  using recursion.
//  Input         : Nothing
//  Output        : Nothing
//
//////////////////////////////////////////////////////////////////

// 3. Recursion Logic
void DisplayR()
{
    static char ch = 'A';

    if(ch <= 'E')
    {
        printf("%c\t", ch);
        ch++;
        DisplayR();
    }
}