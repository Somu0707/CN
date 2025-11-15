#include <stdio.h>

int main() {
    int n, window, i = 1;

    printf("Enter number of frames to send: ");
    scanf("%d", &n);

    printf("Enter window size: ");
    scanf("%d", &window);

    while (i <= n) {
        int j;
        printf("\nFrames sent: ");
        for (j = i; j < i + window && j <= n; j++)
            printf("%d ", j);

        printf("\nFrame %d lost! Resending from frame %d...\n", i, i);

        printf("Frames resent: ");
        for (j = i; j < i + window && j <= n; j++)
            printf("%d ", j);

        printf("\nAll frames acknowledged.\n");
        i += window;
    }

    printf("\nAll frames sent successfully!\n");
    return 0;
}