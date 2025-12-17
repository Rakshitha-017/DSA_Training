#include <stdio.h>
#include <string.h>
int main()
{
    char a[10] = "Raksh";
    char b[10] = "itha";

    printf("%s", strcpy(a, b));
}

// Wehn to use strcpy
//  #include <stdio.h>
//  #include <string.h>
//  int main()
//  {
//      char a[10];
//      strcpy(a, "Raksh");

//     printf("%s", a);
// }