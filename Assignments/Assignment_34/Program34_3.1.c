#include "Program34_3.3.h"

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

    iRetI = StrlenI(arr);
    printf("Length using Iteration : %d\n", iRetI);

    iRetR = StrlenR(arr);
    printf("Length using Recursion : %d\n", iRetR);

    return 0;
}