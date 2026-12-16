#include <stdio.h>

int main() { int n,d=0;
            scanf("%d",&n);
            if ( n ==0 ){
              printf("1");
              return 0;
            } for ( d = 0; n >= 0; d++) {
              n = n/10;
              
            } printf("%d",d);
  return 0;
}