#include <stdio.h>

int main() {
    int data[10], n, i, sum = 0, checksum;

    // Sender side
    printf("Enter number of data bytes: ");
    scanf("%d", &n);

    printf("Enter the data bytes:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &data[i]);
        sum += data[i];
    }

    checksum = ~sum;  // 1’s complement of sum
    printf("\nSender Side:\n");
    printf("Sum = %d\n", sum);
    printf("Checksum = %d\n", checksum);
    printf("Frame sent: ");
    for (i = 0; i < n; i++)
        printf("%d ", data[i]);
    printf("%d\n", checksum);

    // Receiver side
    int recv[10], rsum = 0;
    printf("\nReceiver Side:\n");
    printf("Enter received data bytes (including checksum):\n");
    for (i = 0; i < n + 1; i++) {
        scanf("%d", &recv[i]);
        rsum += recv[i];
    }

    if (~rsum == 0)
        printf("\nNo Error! Data received correctly.\n");
    else
        printf("\nError detected in received data!\n");

    return 0;
}