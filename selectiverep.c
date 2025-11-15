#include <stdio.h>

int main() {
    int n, i, lost;

    printf("Enter total number of frames: ");
    scanf("%d", &n);

    printf("Enter the frame number that is lost: ");
    scanf("%d", &lost);

    printf("\n--- Selective Repeat ARQ Simulation ---\n");

    for (i = 1; i <= n; i++) {
        if (i == lost)
            printf("Frame %d lost! No ACK received.\n", i);
        else
            printf("Frame %d sent successfully. ACK received.\n", i);
    }

    printf("\nResending only the lost frame %d...\n", lost);
    printf("Frame %d sent successfully. ACK received.\n", lost);

    printf("\nAll frames sent and acknowledged successfully!\n");

    return 0;
}