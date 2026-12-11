#include <stdio.h>
int main(void) {
    double gpa;
    puts("Enter GPA (0–4):");
    if (scanf("%lf", &gpa) != 1 || !(gpa >= 0 && gpa <= 4)) return 1;
    if (gpa < 2) {
        if (gpa < 1) puts("Failed semester — registration suspended");
        else puts("On probation for next semester");
    } else if (gpa >= 3) {
        if (gpa < 3.5) puts("Dean's list for semester");
        else puts("Highest honors for semester");
    }
    return 0;
}
