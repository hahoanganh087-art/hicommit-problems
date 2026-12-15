#include <stdio.h>

int main() { int d,m,y;
            scanf("%d %d %d",&d,&y,&m);
            if ( d < 1 || m < 12 ||  y  < 1 ) {
              printf("INVALID");
            }
  return 0;
}