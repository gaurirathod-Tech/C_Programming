#include "Program35_5.3.h"

///////////////////////////////////////////////////////
//
// Entry point of the application
//
///////////////////////////////////////////////////////

int main()
{
    int iValue = 0, iRetI = 0, iRetR = 0;

    printf("Enter number : ");
    scanf("%d", &iValue);

    iRetI = ReverseI(iValue);
    printf("Reverse using Iteration : %d\n", iRetI);

    iRetR = ReverseR(iValue);
    printf("Reverse using Recursion : %d\n", iRetR);

    return 0;
}