#include <stdio.h>

int main() { int d,m,y;
            scanf("%d %d %d",&d,&y,&m);
            if ( d < 1 || m < 12 ||  y  < 1 ) {
              printf("INVALID");
            }
  return 0;
            } if ( y%400 == 0 || y%4 == 0 && y%100 !=0 ) {
              if ( m == 2 ) {
                if ( d > 29 ) {
                  printf( "INVALID");
                  return 0;
                }
              }
            }
                else {
                  if ( m == 2 ) {
                    if ( d > 28 ) {
                      printf("INVALID");
                      return 0;
                    }
                    
                  }
                }
                  
                }
                