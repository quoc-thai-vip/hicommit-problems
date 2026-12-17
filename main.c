#include <stdio.h>

int main() {
  int n;
  long long tong = 0;
  scanf("%d", &n );
  for ( int i=1 ; i <= n ; i++){
    tong += i;
  }
  printf("%lld", tong);
  return 0;
}