#include <stdio.h>

int main() { long long tiendien,sodien;
            printf("nhap so dien:");
            scanf("%lld",sodien);
            if (sodien < 0){
              printf("so dien khong hop le");
                    
            }else if (sodien <= 50){
              tiendien = sodien * 1500 ;
            }else if (sodien <= 100){
              tiendien = 50 * 1500 + (sodien - 50) * 2000;
            }else if ( sodien <= 200 ) {
              tiendien = 50 * 1500 + 50 * 2000 + (sodien - 50) * 2500 ;
              }else{
              tiendien = 50 * 1500 + 50 * 2000 + (sodien - 100) * 3000;
              }if ( sodien >=0 )
            {printf("tiendien = %lld dong",tiendien);}
  return 0;
}