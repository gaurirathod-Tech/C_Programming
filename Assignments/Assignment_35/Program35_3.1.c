#include "Program35_3.3.h"

///////////////////////////////////////////////////////
//
// Entry point of the application
//
///////////////////////////////////////////////////////

int main()
{
    int iRetI = 0, iRetR = 0;
    char arr[20];

    printf("Enter string : ");
    scanf("%[^'\n']s", arr);

    iRetI = SmallI(arr);
    printf("Small characters using Iteration : %d\n", iRetI);

    iRetR = SmallR(arr);
    printf("Small characters using Recursion : %d\n", iRetR);

    return 0;
}
