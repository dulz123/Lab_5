#include <stdio.h>
int main(void) {
    int number;
    do {
        puts("Please enter a positive number:");
        if (scanf("%d", &number) != 1) return 1;
    } while (number <= 0);
    printf("You entered: %d\n", number);
    return 0;
}
