#include <stdio.h>
int main() {
    int d,m,y,n;
    scanf("%d%d%d",&d,&m,&y);
  if ( m < 1 || m >) {
    printf("INVALID");
    return 0;
  }
    if ( m =1 || m = 3 || m = 5 || m = 7 || m = 8 || m = 10 || m = 12 ){
      maxday = 31 ;
    } else if (m = 4 || m = 6 || m = 9 || m = 11 ) {
      maxday = 30;
    } else {
      if ( y %400 ==0  || (y %4 ==0  && y %100 != 0)) {
        day=29
        
      }
      else{
        day=28
      }
    } if ( d <= 1 || y < 1 || d > m ) { 
      printf("INVALID");
    } else {
      printf("VALID");
    }

    return 0;
}