#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <stdbool.h>

bool kiemTraMatKhau(char password[]) {
    int length = strlen(password);
    if (length < 8) {
        return false;
    }
    bool coChuHoa = false;
    bool coChuThuong = false;
    bool coChuSo = false;
    bool coKyTuDacBiet = false;

    for (int i = 0; i < length; i++) {
        if (isupper(password[i])) {
            coChuHoa = true;
        } else if (islower(password[i])) {
            coChuThuong = true;
        } else if (isdigit(password[i])) {
            coChuSo = true;
        } else {
            coKyTuDacBiet = true;
        }
    }

    return coChuHoa && coChuThuong && coChuSo && coKyTuDacBiet;
}

int main() {
    char password[100];
    
    printf("Nhap mat khau(co it nhat8 kitu,1chu hoa,1 so,1 ki tu dac biet): ");
    fgets(password, sizeof(password), stdin);
    password[strcspn(password, "\n")] = 0;
    if (kiemTraMatKhau(password)) {
        printf("Hop le\n");
    } else {
        printf("Khong hop le\n");
    }

    return 0;
}

