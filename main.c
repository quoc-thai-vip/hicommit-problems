#include <stdio.h>
#include <math.h>
int main() {
  double d,tien=0;
  scanf("%lf, &d");
  if (d<=1){
    tien = d * 15000;
}else if(1 < d && d <=5){
    tien = 1 × 15000 + (d − 1) × 13000
}else {
    tien = 1 × 15000 + 4 × 13000 + (d − 5) × 11000
}
  printf("%lf",tien);
  

  return 0;
}