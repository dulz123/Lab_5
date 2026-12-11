#include <stdio.h>
int main(void) {
    int seconds = 5;
    while (seconds >= 0) {
        printf("%d\n", seconds);
        seconds--;
    }
    puts("Countdown complete.");
    return 0;
}
