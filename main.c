#include <stdio.h>

int main() { 
  long long tiendien,sodien;
            scanf("%lld",&sodien);
  
             if (sodien <= 50)
                tiendien = sodien * 1500;
             if (sodien <= 100)
                tiendien = 50 * 1500 + (sodien - 50) * 2000;
             if ( sodien <= 200 ) {
                tiendien = 50 * 1500 + 50 * 2000 + (sodien - 50) * 2500 ;
              } else {
                tiendien = 50 * 1500 + 50 * 2000 + (sodien - 100) * 3000;
              } if ( sodien >=0 ) {
                  printf("%lld",tiendien);
             }
  return 0;
}