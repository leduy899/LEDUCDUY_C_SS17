#include <stdio.h>
#include<string.h>
int main(void) {
    char input[100];
    printf("Nhap password:");
    fgets(input,sizeof(input),stdin);
    input[strcspn(input,"\n")] = '\0';

    int len = strlen(input);
    int countNumber = 0;
    int countSpecial = 0;
    int countCharUpper = 0;
    int countCharLower = 0;
    for (int i = 0; i < len; i++) {
        if (input[i] >= 'a' && input[i] <= 'z' ) {
            countCharLower++;
        }else if (input[i] >= 'A' && input[i] <= 'Z' ) {
            countCharUpper++;
        }else if (input[i] >= 48 && input[i] <= 57 ) {
            countNumber++;
        }else if (input[i] != ' ' && input[i] != '\n' ) {
            countSpecial++;
        }
    }
    if (countNumber >= 1 && countCharUpper >= 1 && countCharLower >= 1 && countSpecial >= 1 && strlen(input) > 8) {
        printf("Mat khau hop le!\n");
    }else {
        printf("Mat khau ko hop le!\n");
    }
}