#include <stdio.h>

int main() {
  int n;
  scanf("%d", &n);
  if (n!=1){
    return 0;
    
  }int la_snt =1;
  if ( n<2){
    la_snt = 0;
  }else {
    for ( int i=2 ; i*i <=n; i++){
      if( n% i ==0){
        la_snt = 0 ;
        break;
      }
    }
  }
  if ( la_snt){
    printf("YES");
  }else {
    printf("NO");
  }
  return 0;
}