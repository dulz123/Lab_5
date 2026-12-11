#include <stdio.h>
#include <math.h>

int main(void) {
    double pounds, inches;
    puts("Enter weight (lb) and height (in):");
    if (scanf("%lf%lf", &pounds, &inches) != 2 || pounds <= 0 || inches <= 0) return 1;
    double bmi = round(7030 * pounds / (inches * inches)) / 10;
    const char *category;
    if (bmi < 18.5) category = "Underweight";
    else if (bmi < 25) category = "Normal weight";
    else if (bmi < 30) category = "Overweight";
    else category = "Obese";
    printf("BMI: %.1f (%s)\n", bmi, category);
    return 0;
}
