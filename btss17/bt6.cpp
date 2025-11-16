#include <stdio.h>
#include <string.h>
int main() {
    char str[300];
    char longest[100] = "";
    int maxLen = 0;
    printf("Nhap chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0'; 
    char *token = strtok(str, " "); 
    while (token != NULL) {
        int len = strlen(token);
        if (len > maxLen) {
            maxLen = len;
            strcpy(longest, token);
        }
        token = strtok(NULL, " ");
    }
    printf("Tu dai nhat: \"%s\"\n", longest);
    printf("Do dai: %d ky tu\n", maxLen);

    return 0;
}

