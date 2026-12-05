#include <stdio.h>
int main()
{
  int a,b;
  printf("Enter two numbers:");
  scanf("%d%d",&a,&b);
  printf("Addition=%d\n",a+b);
  printf("Subtraction=%d\n",a-b);
  printf("Multiplication=%d\n",a*b);
  if(b!=0)
  {
    printf("Division=%d\n",a/b);
    printf("Modulus=%d\n",a%b);}
    printf("a>b=%d\n",a>b);
    printf("a<b=%d\n",a<b);
    printf("a>=b=%d\n",a>=b);
    printf("a<=b=%d\n",a<=b);
    printf("a==b=%d\n",a==b);
    printf("a!=b=%d\n",a!=b);
    return 0;
  }
