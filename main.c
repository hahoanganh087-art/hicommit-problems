#include <stdio.h>

int main() { int t,n,s;
            scanf("%d",&n);
            for ( s = 0 ; n > 0 ){
              t = n%10;
               s += t;
              n = n/10;
            } printf("%d",s);
            
  return 0;
}