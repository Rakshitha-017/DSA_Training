#include <stdio.h>
#include <string.h>
struct patient
{
    int PN;
    char name[10];
    char bg[5];
} P2, P1 = {2, "Akriti", "O+"};
int main()
{
    typedef struct patient pt;
    pt P3 = {1, "Shreshta", "O+"};
    printf("Patients 1 details are : %s , %d , %s\n", P1.name, P1.PN, P1.bg);
    printf("Patients 3 details are : %s , %d , %s\n", P3.name, P3.PN, P3.bg);
}