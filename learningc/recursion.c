#include <stdio.h>

int factorial(int number)
{
    if(number==1 || number==0)
    {
        return  1;
    }

    else{
        return (number*factorial(number-1)); //recursive func
    }

}

int main()
{
    printf("input a number to find factorial\n");
    int num;
    scanf("%d",&num);
    printf("the factorial is %d\n", factorial(num));

    return 0;
}