#include "Program35_2.3.h"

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

    iRetI = MaxI(iValue);
    printf("Largest digit using Iteration : %d\n", iRetI);

    iRetR = MaxR(iValue);
    printf("Largest digit using Recursion : %d\n", iRetR);

    return 0;
}