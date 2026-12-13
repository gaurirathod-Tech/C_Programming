#include "Program34_4.3.h"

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

    iRetI = FactI(iValue);
    printf("Factorial using Iteration : %d\n", iRetI);

    iRetR = FactR(iValue);
    printf("Factorial using Recursion : %d\n", iRetR);

    return 0;
}