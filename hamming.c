#include <stdio.h>
#include <math.h>

int main() {
    int data[10], hamming[10];
    int i, j, k, r = 0, m;

    printf("Enter number of data bits: ");
    scanf("%d", &m);

    printf("Enter data bits: \n");
    for (i = 1; i <= m; i++)
        scanf("%d", &data[i]);

    // Find number of redundant bits
    while ((1 << r) < (m + r + 1))
        r++;

    k = 1;
    j = 1;

    // Insert data bits into hamming array
    for (i = 1; i <= m + r; i++) {
        if (i == (1 << (j - 1))) {
            hamming[i] = 0; // parity bit placeholder
            j++;
        } else {
            hamming[i] = data[k++];
        }
    }

    // Calculate parity bits
    for (i = 0; i < r; i++) {
        int pos = (1 << i);
        int parity = 0;
        for (j = pos; j <= m + r; j++) {
            if (j & pos)
                parity ^= hamming[j];
        }
        hamming[pos] = parity;
    }

    printf("\nHamming Code: ");
	for (i = 1; i <= m + r; i++)
	    printf("%d", hamming[i]);

    return 0;
}