#include <stdio.h>
#include <string.h>

int main() {
    char data[100], divisor[50], temp[100];
    int datalen, divisorlen, i, j;

    printf("Enter data bits: ");
    scanf("%s", data);
    printf("Enter divisor bits: ");
    scanf("%s", divisor);

    datalen = strlen(data);
    divisorlen = strlen(divisor);

    // Append zeros
    strcpy(temp, data);
    for (i = 0; i < divisorlen - 1; i++)
        temp[datalen + i] = '0';
    temp[datalen + divisorlen - 1] = '\0';

    // Division (XOR)
    for (i = 0; i < datalen; i++) {
        if (temp[i] == '1') {
            for (j = 0; j < divisorlen; j++) {
                temp[i + j] = (temp[i + j] == divisor[j]) ? '0' : '1';
            }
        }
    }

    printf("\nCRC bits: ");
    for (i = datalen; i < datalen + divisorlen - 1; i++)
        printf("%c", temp[i]);

    printf("\nTransmitted Frame: %s", data);
    for (i = datalen; i < datalen + divisorlen - 1; i++)
        printf("%c", temp[i]);

    printf("\n");
    return 0;
}