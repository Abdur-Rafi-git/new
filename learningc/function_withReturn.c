#include<stdio.h>
//returns int value
int sum(int x, int y) {
  return (x+y); //The return keyword stops the function from executing. If there are any statements after return, they won't run.

}


int main()
{
     int res = sum(12, 56);
    printf("%d", res);
    

    return 0;
}