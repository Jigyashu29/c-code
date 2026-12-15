
#include <stdio.h>
#include <string.h>

int main() {
    char str[100], ch;
    int i, j;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter character to remove: ");
    scanf("%c", &ch);

    for(i = 0; str[i] != '\0'; i++) {
        if(str[i] == ch) {
            for(j = i; str[j] != '\0'; j++) {
                str[j] = str[j + 1];
            }
            break;
        }
    }

    printf("Updated string: %s", str);

    return 0;
}
