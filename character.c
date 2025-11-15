#include <stdio.h>
#include <string.h>

int main() {
    char data[100], stuffed[200];
    int i, j = 0;

    printf("Enter the data: ");
    scanf("%s", data);

    stuffed[j++] = 'F'; // Starting flag

    for (i = 0; i < strlen(data); i++) {
        if (data[i] == 'F' || data[i] == 'E') {
            stuffed[j++] = 'E'; // Escape character
        }
        stuffed[j++] = data[i];
    }

    stuffed[j++] = 'F'; // Ending flag
    stuffed[j] = '\0';

    printf("\nAfter Character Stuffing: %s\n", stuffed);

    return 0;
}