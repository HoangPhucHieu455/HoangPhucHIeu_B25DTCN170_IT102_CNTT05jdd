#include <stdio.h>

int main() {
    // Khai báo và kh?i t?o bi?n
    int number = 12345;
    int tong = 0;

    // Tách t?ng ch? s? b?ng phép chia và chia l?y dý
    int n1 = number % 10;        // ch? s? hàng ðõn v?
    int n2 = (number / 10) % 10; // ch? s? hàng ch?c
    int n3 = (number / 100) % 10; // ch? s? hàng trãm
    int n4 = (number / 1000) % 10; // ch? s? hàng ngh?n
    int n5 = (number / 10000) % 10; // ch? s? hàng ch?c ngh?n

    // Tính t?ng các ch? s?
    tong = n1 + n2 + n3 + n4 + n5;

    // In k?t qu?
    printf("So ban dau: %d\n", number);
    printf("Cac chu so: %d %d %d %d %d\n", n5, n4, n3, n2, n1);
    printf("Tong cac chu so: %d\n", tong);

    return 0;
}

