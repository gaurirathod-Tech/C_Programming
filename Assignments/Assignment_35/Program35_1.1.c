#include "Program35_1.3.h"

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
    scanf("%[^\n]s", arr);

    iRetI = WhiteSpaceI(arr);
    printf("White spaces using Iteration : %d\n", iRetI);

    iRetR = WhiteSpaceR(arr);
    printf("White spaces using Recursion : %d\n", iRetR);

    return 0;
}
