#include <stdio.h>
#include <string.h> // Vẫn cần dùng cho strlen() và strcspn()

int main() {
    char chuoiA[256];
    char chuoiB[256];

    // 1. Nhập chuỗi A
    printf("Nhập vào chuỗi A: ");
    fgets(chuoiA, sizeof(chuoiA), stdin);

    // 2. Nhập chuỗi B
    printf("Nhập vào chuỗi B: ");
    fgets(chuoiB, sizeof(chuoiB), stdin);

    // Xử lý loại bỏ ký tự '\n' ở cuối chuỗi
    chuoiA[strcspn(chuoiA, "\n")] = '\0';
    chuoiB[strcspn(chuoiB, "\n")] = '\0';

    // Lấy độ dài của hai chuỗi
    int lenA = strlen(chuoiA);
    int lenB = strlen(chuoiB);

    // Biến cờ (flag) để đánh dấu kết quả
    // 0 = Chưa tìm thấy, 1 = Đã tìm thấy
    int timThay = 0;

    // --- Logic tìm kiếm chuỗi con thủ công ---

    // Vòng lặp i: Duyệt qua chuỗi A
    // Chỉ cần duyệt đến vị trí lenA - lenB,
    // vì sau đó chuỗi A không còn đủ ký tự để chứa chuỗi B
    for (int i = 0; i <= lenA - lenB; i++) {

        // Vòng lặp j: Duyệt qua chuỗi B để so sánh
        int j;
        for (j = 0; j < lenB; j++) {
            // So sánh ký tự B[j] với ký tự tương ứng trong A (bắt đầu từ A[i])
            if (chuoiA[i + j] != chuoiB[j]) {
                // Nếu có một ký tự không khớp
                // không cần so sánh tiếp, thoát vòng lặp j
                break;
            }
        }

        // Sau khi kết thúc vòng lặp j, kiểm tra xem nó kết thúc VÌ LÝ DO GÌ
        // Nếu j == lenB, có nghĩa là vòng lặp j đã chạy hết
        // mà KHÔNG bị 'break', tức là TẤT CẢ ký tự đều khớp.
        if (j == lenB) {
            timThay = 1; // Đặt cờ là đã tìm thấy
            break;       // Thoát luôn vòng lặp i, vì đã tìm thấy, không cần tìm nữa
        }

        // Nếu j < lenB, nghĩa là vòng lặp j đã bị 'break' (do không khớp)
        // Vòng lặp i sẽ tự động tăng i++ để thử vị trí tiếp theo.
    }

    // --- Kết thúc logic tìm kiếm ---

    // 4. In kết quả dựa trên biến cờ
    if (timThay == 1) {
        printf("Có\n");
    } else {
        printf("Không\n");
    }

    return 0;
}