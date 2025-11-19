#include <stdio.h>
#include <string.h>
void xoaKyTu(char chuoi[], char kyTu) {
    int i, j = 0;
    int doDai = strlen(chuoi);
    for (i = 0; i < doDai; i++) {
        if (chuoi[i] != kyTu) {
            chuoi[j] = chuoi[i];
            j++;
        }
    }
    chuoi[j] = '\0';
}
int main() {
    char chuoi[100];
    char kyTuCanXoa;
    printf("Nhap vao mot chuoi: ");
    fgets(chuoi, sizeof(chuoi), stdin);
    chuoi[strcspn(chuoi, "\n")] = '\0'; 
    printf("Nhap vao ky tu can xoa: ");
    scanf("%c", &kyTuCanXoa);
    xoaKyTu(chuoi, kyTuCanXoa);
    printf("\nChuoi moi la : %s\n", chuoi);
    return 0;
}
