#include <stdio.h>

int main() {
   int i,j,k,l;
   for(i=0;i<=7;i++)
   { for(k=0;k<7-i;k++)
   printf(" ");
   for(l=i;l>=0;l--)
printf("%d",l);
for(j=1;j<=i;j++)
       printf("%d",j);
       printf("\n");
   }
    return 0;
}
