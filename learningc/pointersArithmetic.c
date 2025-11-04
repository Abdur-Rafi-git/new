#include<stdio.h>
int main(   )
{
    int a= 34;
    int* ptra= &a;
    printf("%d\n", ptra);
    printf("%d\n", ptra+1); //add 1 another space of int

    //arrays and pointers
    int arr[] ={45,12,35,5,90,1};
    printf("Value at position 2 of the array is %d", arr[2]);
    printf("the address of the first element of the array is %p\n", &arr[0]); 
    printf("the address of the second element of the array is %p\n", &arr[1]);
    return 0;
} 