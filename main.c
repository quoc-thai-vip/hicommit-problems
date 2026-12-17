#include <stdio.h>

int main() {
  float dtb;
  scanf("%f",&dtb);
  if ( dtb >0 && dtb <=10){

  if ( 9.0 <= dtb && dtb <= 10){
    printf("A");
  }else if ( 8.0 <= dtb && dtb <= 8.9){
    printf("B+");
  }else if ( 7 <= dtb && dtb <= 7.9){
    printf("B");
  }else if ( 6.5 <= dtb && dtb <= 6.9){
    printf("C+");
  }else if ( 5.5 <= dtb && dtb <= 6.4){
    printf("C");
  }else if ( 5.0 <= dtb && dtb <= 5.4){
    printf("D+");
  }else if ( 4.0 <= dtb && dtb <= 4.9){
    printf("D");
  }else if( 0<= dtb && dtb <= 4.0 ){
    printf("F");
  }
  }
  return 0;
}
