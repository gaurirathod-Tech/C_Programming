#include "Program34_5.3.h"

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

    iRetI = MultI(iValue);
    printf("Product using Iteration : %d\n", iRetI);

    iRetR = MultR(iValue);
    printf("Product using Recursion : %d\n", iRetR);

    return 0;
}