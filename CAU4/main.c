#include <stdio.h>
#include <string.h>

int main() {
    char str[256];
    char kyTuXoa;
    int len;
    printf("Nhập vào chuỗi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    printf("Nhập ký tự cần xóa: ");
    scanf(" %c", &kyTuXoa);
    len = strlen(str);
    int j = 0;
    for (int i = 0; i < len; i++) {
        if (str[i] != kyTuXoa) {
            str[j] = str[i];
            j++;
        }

    }
    str[j] = '\0';
    printf("Chuỗi sau khi xóa: %s\n", str);

    return 0;
}