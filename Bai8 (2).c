#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
    char str[100];
    printf ("nhap mat khau :");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    if(strlen(str)<8){
        printf ("khong hop le");
        return 0;
    }
    int hasUpper = 0, hasLower = 0, hasDigit = 0, hasSpecial = 0;

    for (int i = 0; i < strlen(str); i++) {
        if (isupper(str[i])) hasUpper = 1;
        else if (islower(str[i])) hasLower = 1;
        else if (isdigit(str[i])) hasDigit = 1;
        else hasSpecial = 1; 
    }
    if (strlen(str) >= 8 && hasUpper && hasLower && hasDigit && hasSpecial) {
        printf("Hop le\n");
    } else {
        printf("Khong hop le\n");
    }

    return 0;
}
