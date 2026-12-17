#include <stdio.h>

int main() {
  double dtb;
  if ( 9 <= dtb && dtb <= 10){
    printf("A");
  }else if ( 8 <= dtb && dtb <= 8.9){
    printf("B+");
  }else if ( 7 <= dtb && dtb <= 7.9){
    printf("B");
  }else if ( 6.5 <= dtb && dtb <= 6.9){
    printf("C+");
  }else if ( 5.5 <= dtb && dtb <= 6.4){
    printf("C");
  }else if ( 5 <= dtb && dtb <= 5.4){
    printf("D+");
  }else if ( 4 <= dtb && dtb <= 4.9){
    printf("D");
  }else if( 0<= dtb && dtb <= 4 ){
    printf("F");
  }
  }
  return 0;
}
