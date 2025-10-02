#include <stdio.h>

// ฟังก์ชัน doubleArray() รับ pointer ของ array และขนาด array
void doubleArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        *(arr + i) = *(arr + i) * 2;   // ใช้ pointer เข้าถึงและคูณด้วย 2
    }
}

int main() {
    int a[] = {1, 2, 3, 4, 5};
    int size = 5;

    // แสดงค่าข้อมูลก่อนเปลี่ยน
    printf("Before: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }

    // เรียกใช้ฟังก์ชัน doubleArray
    doubleArray(a, size);

    // แสดงค่าข้อมูลหลังเปลี่ยน
    printf("\nAfter: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}
