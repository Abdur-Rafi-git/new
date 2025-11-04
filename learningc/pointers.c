#include<stdio.h>
int main()
{
    //Every variable in the memory has its unique address.
    //The address of a variable can be accessed using the & operator.

     int age = 24;
    
    printf("%p", &age); //The code above will output the memory address of the variable, which is a hexadeciimal


    //A pointer is a variable that stores the memory address of another variable as its value.
    //It is defined using the asterisk sign and is defined just like a variable
 
    
    int* p = &age;

    printf("\n%d", *p);


    //& is the addresss of operator , returns the address of a variable
    //* is the dereference operator , used to get the value at a given address

        int* np = NULL;

    printf("\n%p", np);
    printf("\n%x", np); //hexadecemal

    return 0;
}