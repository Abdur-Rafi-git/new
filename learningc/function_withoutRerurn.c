#include<stdio.h>

//void means this function doesnt return any value

void greeting() {
    printf("Hello! \n");
    printf("I am an example function.");
}

//Functions can have parameters, which they can use in their code.
//The parameters are defined in the parentheses, and can be used like variables in the function.
void greeting2(char name[]) {
  printf("Hello, %s!", name);
}


int main()
{
    //A function is a block of code designed to perform a particular task.
    //the name of the function is followed by parentheses ().
    //The statements of the function are inside curly braces {}.

    greeting(); //To call a function, type its name followed by a set of parentheses. 
    greeting2("Taseen"); //when calling the function, we need to pass it a value for the name parameter inside the parentheses
    

    return 0;
}