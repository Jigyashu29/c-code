
#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, j, count, max = 0;
    char maxChar;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0'; i++) {
        count = 0;

        for(j = 0; str[j] != '\0'; j++) {
            if(str[i] == str[j] && str[i] != '\n')
                count++;
        }

        if(count > max) {
            max = count;
            maxChar = str[i];
        }
    }

    printf("Highest frequency character: %c", maxChar);
    printf("\nFrequency: %d", max);

    return 0;
}
