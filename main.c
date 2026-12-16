#include <stdio.h>

int main() { int i,n,d=0;
            scanf("%d",&n);
            for (i = 1 ; i <= n ; i++){
              if ( n % i ==0 ) {
                d++;
                
              }
            }
            if (d==2) { 
              printf("YES");
            } else {
              printf("NO");
            }
  return 0;
}