#include <stdio.h>

// ฟังก์ชัน swap() ใช้ pointer รับค่าแล้วสลับค่า
void swap(int *a, int *b) {
    int temp;
    temp = *a;   // เก็บค่าของ *a ไว้ชั่วคราว
    *a = *b;     // นำค่าของ *b มาใส่ *a
    *b = temp;   // นำค่าชั่วคราวมาใส่ *b
}

int main() {
    int a = 5, b = 10;

    // แสดงค่าก่อนสลับ
    printf("Before swap: a = %d, b = %d\n", a, b);

    // เรียกใช้ฟังก์ชัน swap
    swap(&a, &b);

    // แสดงค่าหลังสลับ
    printf("After swap: a = %d, b = %d\n", a, b);

    return 0;
}
