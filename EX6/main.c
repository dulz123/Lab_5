#include <stdio.h>
int main(void) {
    puts("Enter up to five order statuses (V, I, or S):");
    for (int order = 1; order <= 5; order++) {
        char status;
        if (scanf(" %c", &status) != 1) return 1;
        if (status == 'I') {
            printf("Skipping order %d\n", order);
            continue;
        }
        if (status == 'S') {
            printf("Stopping at order %d\n", order);
            break;
        }
        if (status != 'V') return 1;
        printf("Processing order %d\n", order);
    }
    return 0;
}
