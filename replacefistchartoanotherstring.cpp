
#include <stdio.h>

int main() {
    char str[100], ch, newch;
    int i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter character to replace: ");
    scanf("%c", &ch);

    printf("Enter new character: ");
    scanf(" %c", &newch);

    for(i = 0; str[i] != '\0'; i++) {
        if(str[i] == ch) {
            str[i] = newch;
            break;
        }
    }

    printf("Updated string: %s", str);

    return 0;
}