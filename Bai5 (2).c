#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main() {
    char str1[100], str2[100];
    int i, len1, len2;
    int isSame = 1;
    printf("Nhap chuoi thu nhat: ");
    fgets(str1, sizeof(str1), stdin);
    printf("Nhap chuoi thu hai: ");
    fgets(str2, sizeof(str2), stdin);
    if (str1[strlen(str1) - 1] == '\n') str1[strlen(str1) - 1] = '\0';
    if (str2[strlen(str2) - 1] == '\n') str2[strlen(str2) - 1] = '\0';
    len1 = strlen(str1);
    len2 = strlen(str2);
    if (len1 != len2) {
        isSame = 0;
    } else {
        for (i = 0; i < len1; i++) {
            if (tolower(str1[i]) != tolower(str2[i])) {
                isSame = 0;
                break;
            }
        }
    }
    if (isSame)
        printf("Giong nhau\n");
    else
        printf("Khac nhau\n");
    return 0;
}
