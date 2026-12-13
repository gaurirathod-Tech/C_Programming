#include "Program34_2.3.h"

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

    iRetI = SumI(iValue);

    printf("Summation is : %d\n", iRetI);

    iRetR = SumR(iValue);

    printf("Summation is : %d\n", iRetR);

    return EXIT_SUCCESS;
}



