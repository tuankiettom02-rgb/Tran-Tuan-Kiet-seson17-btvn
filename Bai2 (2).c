#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
	char str[100];
	int choice;
	printf("Nhap chuoi:");
	fgets(str, sizeof(str), stdin);
	str[strcspn(str,"\n")]='\0';
do{
	printf("\n--------------MENU-------------\n");
	printf("1. In toan bo ki tu thanh chu in hoa\n");
	printf("2. In toan bo ki tu thanh chu in thuong\n");
	printf("3. Da thoat chuong trinh\n");
	printf(" Lua chon:");
	scanf("%d", &choice);
	switch(choice){
            case 1:
            
                for (int i = 0; str[i] != '\0'; i++) {
                    str[i] = toupper(str[i]);
                    
                }
                printf("\nChuoi CHU HOA: %s\n", str);
                break;

            case 2:
                for (int i = 0; str[i] != '\0'; i++) {
                    str[i] = tolower(str[i]);
                }
                printf("\nChuoi chu thuong: %s\n", str);
                break;

            case 3:
                printf("\nDa thoat chuong trinh.\n");
                break;

            default:
                printf("\nLua chon khong hop le!\n");
                break;
    }
}while(choice!=3);
    return 0;
}
