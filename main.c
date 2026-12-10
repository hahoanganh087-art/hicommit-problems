#include <stdio.h>

int main() { 
  long long tiendien,sodien;
            scanf("%lld",&sodien);
  
             if (sodien <= 50)
                tiendien = sodien * 1678;
             if (sodien <= 100)
                tiendien = 50 * 1678 + (sodien - 50) * 1734;
             if ( sodien <= 200 ) {
                tiendien = 50 * 1678 + 50 * 1734 + (sodien - 50) * 2014 ;
              } else {
                tiendien = 50 * 1678 + 50 * 1734 + (sodien - 100) * 2834;
              } if ( sodien >=0 ) {
                  printf("%lld",tiendien);
             }
  return 0;
}