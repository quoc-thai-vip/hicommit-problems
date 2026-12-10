#include <stdio.h>

int main() {
  foat w,h,BMI;
  scanf("%f %f",&w, &h);
  
  BMI = w/(h/100)^2;
  if (BMI <18.5){
    printf("UNDERWEIGHT");
  }else if(18.5<=BMI && BMI < 25){
    printf("NORMAL");
}else if(25<=BMI && BMI < 30){
    printf("OVERWEIGHT");
}else {
    printf("OBESE");
}
  
  
  return 0;
}