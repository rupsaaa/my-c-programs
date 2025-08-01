#include <stdio.h>
#include <math.h>
int digits(int n)
{int len=(int)log10(n)+1;
return len;
}
int main()
{
	int n,i;
	printf("Enter a number\n");
	scanf("%d",&n);
long long num=n;
num=num*pow(10,digits(n*2))+n*2;
num=num*pow(10,digits(n*3))+n*3;
 int count[10] = {0}; 
  while(num>0){
    count[num%10]++;
    num = num/10;
  }

	 int f=0;
  for(i=1; i<10; i++){
    if(count[i] != 1){
      f=1;
      break;
    }
  }
 if(f==0)
    printf("Fascinating Number");
  else
    printf("Not Fascinating Number");
}
		

