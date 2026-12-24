#include <stdio.h>

int main() {
  long long n;
  scanf("%lld", &n);
  
  if ( n !=1){
    return 0;
  }
  int count = 0;
  do {
    count ++;
    n/=10;
    
  }while (n>0);
  printf("%d", count);
  return 0;
}