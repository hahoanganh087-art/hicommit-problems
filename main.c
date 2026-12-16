#include <stdio.h>

int main() { int n,x, d=0, a=0,k=0;
            scanf("%d",&n);
            for ( int i = 0 ; i < n ; i++ ){
              scanf("%d",&x);
              if ( x > 0 ) d++;
              else if ( x < 0 ) a++;
              else k++;
            } printf (" %d %d %d ",d, a,k);
  return 0;
}