#include <stdoi.h>
  int main ()
{ int i=1,S=0,n;
 scanf("%d",&n);
 while ( i <= n ) {
   S = S + i;
   i++;
 }  printf("%d",S);

  return 0;
} 