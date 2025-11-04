#include<stdio.h>

int summation(int a, int b)
{

   int sum= a+b;
   printf("%d", sum);
}


int main()
{

    int x,y;
    scanf("%d %d",&x , &y);
    
    summation(x,y);
    

    return 0;
}