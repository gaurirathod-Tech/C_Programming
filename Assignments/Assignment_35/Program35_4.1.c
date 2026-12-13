#include "Program35_4.3.h"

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

    iRetI = MinI(iValue);
    printf("Smallest digit using Iteration : %d\n", iRetI);

    iRetR = MinR(iValue);
    printf("Smallest digit using Recursion : %d\n", iRetR);

    return 0;
}