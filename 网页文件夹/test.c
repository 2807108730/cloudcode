#include <stdio.h>

void swap(int *a,int *b)
{

    int c;
    c = *a;
    *a = *b;
    *b=c;
}



int main()
{
  
  int x=10,y=11;
  swap(&x,&y);
  printf("x=%d,y=%d",x,y);



    return 0;
}