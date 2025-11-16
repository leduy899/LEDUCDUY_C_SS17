#include <stdio.h>
#include <string.h> // Vẫn cần strlen() và strcspn()

int main() {
    char str[256];
    char tuDaiNhat[256] = ""; // Chuỗi để lưu kết quả
    int len;

    // Các biến để theo dõi từ
    int maxLength = 0;       // Độ dài lớn nhất
    int maxStartIndex = 0;   // Vị trí bắt đầu của từ dài nhất

    int currentLength = 0;     // Độ dài của từ hiện tại
    int currentStartIndex = 0; // Vị trí bắt đầu của từ hiện tại

    // 1. Nhập chuỗi
    printf("Nhập vào chuỗi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    len = strlen(str);

    // 2. Duyệt chuỗi
    // Vòng lặp chạy đến len (bao gồm cả ký tự '\0' ở cuối)
    // Coi '\0' như một dấu cách để xử lý từ cuối cùng
    for (int i = 0; i <= len; i++) {

        // Nếu là dấu cách hoặc hết chuỗi -> kết thúc một từ
        if (str[i] == ' ' || str[i] == '\0') {

            // Chỉ xử lý nếu chúng ta vừa kết thúc một từ (currentLength > 0)
            if (currentLength > 0) {
                // 3. So sánh với max
                if (currentLength > maxLength) {
                    maxLength = currentLength;
                    maxStartIndex = currentStartIndex;
                }
            }

            // Reset bộ đếm cho từ tiếp theo
            currentLength = 0;

        } else { // Nếu là một ký tự (không phải dấu cách)

            // Nếu đây là ký tự đầu tiên của một từ mới
            if (currentLength == 0) {
                currentStartIndex = i; // Ghi lại vị trí bắt đầu
            }
            // Tăng độ dài từ hiện tại
            currentLength++;
        }
    }

    // 4. Trích xuất từ dài nhất
    if (maxLength > 0) {
        // Sao chép từ dài nhất từ chuỗi gốc sang chuỗi tuDaiNhat
        int j = 0; // Biến đếm cho tuDaiNhat
        for (int i = maxStartIndex; i < maxStartIndex + maxLength; i++) {
            tuDaiNhat[j] = str[i];
            j++;
        }
        tuDaiNhat[j] = '\0'; // Kết thúc chuỗi tuDaiNhat

        // 5. In kết quả
        printf("---------------------------\n");
        printf("Từ dài nhất là: %s\n", tuDaiNhat);
        printf("Độ dài: %d\n", maxLength);

    } else {
        printf("Chuỗi rỗng hoặc không có từ nào.\n");
    }

    return 0;
}