
#include <stdio.h>
int main() {
    double dtb;
    scanf("%lf", &dtb);

    if (9 <= dtb) {
        printf("A");
    } 
    else if (8 <= dtb) {
        printf("B+");
    } 
    else if (7 <= dtb) {
        printf("B");
    } 
    else if (6.5 <= dtb) {
        printf("C+");
    } 
    else if (5.5 <= dtb) {
        printf("C");
    } 
    else if (5 <= dtb) {
        printf("D+");
    } 
    else if (4 < dtb) {
        printf("D");
    } 
    else if (0 <= dtb) {
        printf("F");
    }
    return 0;
}
