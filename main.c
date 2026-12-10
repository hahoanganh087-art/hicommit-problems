#include <stdio.h>

int main() { int k;
          long long Tien = 0 
            scanf("%d",&k);
            if (k <=50{
              Tien = k * 1678 ;
            } else if ( k <= 100){
              Tien = 50 * 1678 + (k - 50) * 1734 ;
            } else if ( k <= 200){
              Tien = 50 * 1678 + 50 * 1734 + (k - 100) * 2014;
            } else if ( k <= 300){
              Tien = 50 * 1678 + 50 * 1734 + 100 * 2014 + (k - 200) * 2536;
            } else if ( k <= 400){
              Tien = 50 * 1678 + 50 * 1734 + 100 * 2014 + 100 * 2536 + (k - 300) * 2834 ;
            } else {
              Tien = 50 * 1678 + 50 * 1734 + 100 * 2014 + 100 * 2536 + 100 * 2834 + ( k - 400) * 2927;
            }

                printf ("%lld",Tien ) ;
            
          }
             
  return 0;
}