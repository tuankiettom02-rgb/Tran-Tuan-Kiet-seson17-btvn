#include <stdio.h>
#include <string.h>

int main() {
    char a[200];
    char b[100];
    printf("Nhap chuoi a: ");
    fgets(a, sizeof(a), stdin);
    a[strcspn(a, "\n")] = 0;
    printf("Nhap chuoi b: ");
    fgets(b, sizeof(b), stdin);
    b[strcspn(b, "\n")] = 0; 
    if (strstr(a, b) != '\0') {
        printf("Co\n");
    } else {
        printf("Khong\n");
    }
    return 0;
}
