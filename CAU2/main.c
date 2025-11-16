#include <ctype.h>
#include <stdio.h>
#include<string.h>
#include<stdlib.h>
char string[256];
int len,i ;
int choice;
void printMenu() {
    printf("**************MENU**************\n");
    printf("1.In ra chuỗi với toàn bộ ký tự được chuyển thành chữ hoa\n");
    printf("2.In ra chuỗi với toàn bộ ký tự được chuyển thành chữ thường\n");
    printf("3.Thoat\n");
    printf("---------Nhập vào lựa chọn của bạn!---------\n");
}
void upperCase(char string[]) {
    for (int i = 0; string[i] != '\0'; i++) {
        string[i] = toupper(string[i]);
    }
}
void lowerCase(char string[]) {
    for (int i = 0; string[i] != '\0'; i++) {
        string[i] = tolower(string[i]);
    }
}
int main(void) {
    printf("Enter String:");
    fgets(string,sizeof(string),stdin);
    string[strcspn(string,"\n")] = '\0';
    len = strlen(string);
    do {
        printMenu();
        scanf("%d",&choice);
    switch (choice) {
        case 1:
            for ( int i = 0; i < len; i++) {
                if ( string[i] >= 'a' && string[i] <= 'z' ) {
                    string[i] -= 32;
                }
            }
            printf("Your new string: %s\n",string);
            break;
        case 2:
            for ( int i = 0; i < len; i++) {
                if ( string[i] >= 'A' && string[i] <= 'Z' ) {
                    string[i] += 32;
                }
            }
            printf("Your new string: %s\n",string);
            break;
        case 3:
            printf("Bye bye\n");
            exit(0);
        default:
            printf("Ko hop le, xin vui long nhap lai!\n");
            break;
        }
    }while (choice != 3 );
}