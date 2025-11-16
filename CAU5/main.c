#include <stdio.h>
#include<string.h>

char chuyenSangThuong(char c) {
    if (c >= 'A' && c <= 'Z') {
        return c + 32;
    }
    return c;
}
int main(void) {
    char strA[256];
    char strB[256];
    int lenA,lenB,i;
    printf("Enter string A:");
    fgets(strA,256,stdin);
    strA[strcspn(strA,"\n")]='\0';
    strB[strcspn(strB,"\n")]='\0';
    lenA=strlen(strA);
    printf("Enter string B:");
    fgets(strB,256,stdin);
    lenB=strlen(strB);
    if (lenA != lenB) {
        printf("Khác nhau!\n");
        return 0;
    }
    int giongNhau = 1;
    for ( int i = 0; i < lenA; i++ ) {
        char strA_thuong = chuyenSangThuong(strA[i]);
        char strB_thuong = chuyenSangThuong(strB[i]);
        if (strA_thuong != strB_thuong) {
            giongNhau = 0;
            break;
        }
    }
    if (giongNhau == 1) {
        printf("Giong nhau!\n");
    }else {
        printf("Khac nhau!\n");
    }
}