#include <stdio.h>

int main() {
    int n, i, lost;

    printf("Enter total number of frames to send: ");
    scanf("%d", &n);

    printf("Enter the frame number that is lost: ");
    scanf("%d", &lost);

    printf("\n--- Stop and Wait ARQ Simulation ---\n");

    for (i = 1; i <= n; i++) {
        printf("\nSending Frame %d...", i);

        if (i == lost) {
            printf("\nFrame %d lost! No ACK received.", i);
            printf("\nResending Frame %d...", i);
            printf("\nFrame %d sent successfully. ACK received.", i);
        } else {
            printf("\nFrame %d sent successfully. ACK received.", i);
        }
    }

    printf("\n\nAll frames sent and acknowledged successfully!\n");
    return 0;
}