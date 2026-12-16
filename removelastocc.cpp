
#include <stdio.h>
#include <string.h>

int main() {
    char str[100], ch;
    int i, pos = -1;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter character to remove: ");
    scanf("%c", &ch);

    for(i = 0; str[i] != '\0'; i++) {
        if(str[i] == ch)
            pos = i;
    }

    if(pos != -1) {
        for(i = pos; str[i] != '\0'; i++) {
            str[i] = str[i + 1];
        }
    }

    printf("Updated string: %s", str);

    return 0;
}
