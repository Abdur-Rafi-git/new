#include <stdio.h>
int main()
{
printf("Hello Tahmid \n"); // \n is for new line

int a = 7; // 2-4 bytes  "%d",a
float b= 2.9; // 4 bytes "%f",b
char c = 'T'; // 1 byte "%c",c

  printf("%d \n",a);
  printf("%f \n",b);
  printf("%c \n",c);
  /* 'Character' like one letter
    "string" like one word or sentence*/








// bitwise operator
  int x = 30 , y = 60;
  printf("x & y = %d \n", x&y); // & is for multiplay
  printf("x | y = %d \n", x|y); // | is for addition
  printf("x ^ y = %d \n", x^y); // ^ is for substraction বিয়োগ
  printf("~x = %d \n", ~x); // ~ is for negative value
  printf("x << 5 = %d \n", x<< 5); // << is for multiply by 5
  printf("x >> 5 = %d \n", x>> 5); // >> is for divide by 5


  // relational operator
  int m = 12 , n = 15;
  printf("m == n = %d \n", m==n); // == is for equal to
  printf("m != n = %d \n", m!=n); // != is for not equal to
  printf("m > n = %d \n", m>n); // > is for greater than
  printf("m < n = %d \n", m<n); // < is for less than
  printf("m >= n = %d \n", m>=n); // >= is for greater than or equal to
  printf("m <= n = %d \n", m<=n); // <= is for less than or equal to

// logical operator
  int p = 15 , q = 27; // 1 = true, 0 = false







  return 0; // 0 is for integer value from main function and return is for return the value to main function

}
