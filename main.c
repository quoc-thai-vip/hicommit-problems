#include <stdio.h>
#include <math.h>
int main() {
  float w,h;
  scanf("%f %f",&w, &h);
  

  if (w/(h/100)^2 <18.5){
    printf("UNDERWEIGHT");
  }else if(18.5<=w/(h/100)^2 && w/(h/100)^2 < 25){
    printf("NORMAL");
  }else if(25<=w/(h/100)^2 && w/(h/100)^2 < 30){
    printf("OVERWEIGHT");
  }else {
    printf("OBESE");
}

  return 0;
}