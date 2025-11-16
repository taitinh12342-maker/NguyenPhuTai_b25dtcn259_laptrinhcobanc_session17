#include <stdio.h>
#include <string.h>
#include <ctype.h>
void toLowerCase(char str[]) {
    for (int i = 0; str[i] != '\0'; i++) {
        str[i] = tolower(str[i]);
    }
}
int main() {
    char str1[200], str2[200];

    printf("Nhap chuoi thu nhat: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0';

    printf("Nhap chuoi thu hai: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = '\0';
    char temp1[200], temp2[200];
    strcpy(temp1, str1);
    strcpy(temp2, str2);
    toLowerCase(temp1);
    toLowerCase(temp2);
    if (strcmp(temp1, temp2) == 0)
        printf("Giong nhau\n");
    else
        printf("Khac nhau\n");

    return 0;
}

