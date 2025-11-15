#include <stdio.h>

int main() {
    int bucket_size, output_rate, incoming, stored = 0, n, i;

    printf("Enter bucket size: ");
    scanf("%d", &bucket_size);

    printf("Enter output rate: ");
    scanf("%d", &output_rate);

    printf("Enter number of incoming packets: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("\nEnter incoming packet %d size : ", i);
        scanf("%d", &incoming);

        if (stored + incoming > bucket_size) {
            printf("Bucket overflow! Packet %d discarded.\n", i);
        } else {
            stored += incoming;
            printf("Packet %d accepted. Current bucket: %d\n", i, stored);
        }

        // Leak out data at constant rate
        if (stored >= output_rate)
            stored -= output_rate;
        else
            stored = 0;

        printf("After leaking, bucket content: %d\n", stored);
    }

    return 0;
}