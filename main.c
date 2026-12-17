
#include <stdio.h>
int main() {
    double dtb;
    scanf("%lf", &dtb);

    if (9 <= dtb && dtb <= 10) {
        printf("A");
    } 
    else if (8 <= dtb && dtb < 9) {
        printf("B+");
    } 
    else if (7 <= dtb && dtb < 8) {
        printf("B");
    } 
    else if (6.5 <= dtb && dtb < 7) {
        printf("C+");
    } 
    else if (5.5 <= dtb && dtb < 6.5) {
        printf("C");
    } 
    else if (5 <= dtb && dtb < 5.5) {
        printf("D+");
    } 
    else if (4 < dtb && dtb < 5) {
        printf("D");
    } 
    else if (0 <= dtb && dtb <= 4) {
        printf("F");
    }
    else {
        printf("Diem khong hop le!");
    }

    return 0;
}
