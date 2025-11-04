#include<stdio.h>
#include<string.h>

void printstring(char str[])
{
  int i=0;
  while (str[i]!='\0')
  {
    printf("%c", str[i]);
    i++;
  }
  printf("\n");
}

int main()
{
    //text should be enclosed in double quotes and is called a string.
    //A string is actually an array of characters
/*
    char name[100]="Taseen"; //"" for null char at end \0
    int age = 18;

    printf("%s is %d ", name, age);

    //In order to insert special characters into the string se the special \ escape character.
      char txt[50] = "\nThe Lord says \"Hey! I am Taseen\".";

    printf(txt);

    char a_word[50];
    printf("\ninput a word to print ");
    scanf("%s", a_word);

    printf(a_word); // if the input contains spaces, only the first word will be taken.
 

    //to take multiple words as input use the fgets() function.
      char word_two[50];
    fgets(word_two, 50, stdin); //3 parts: the variable to store the input, the maximum size, and the stdin keyword, which tells to take the input from the user.

    printf("\nHi %s.", word_two);

    //length of a string
    char alphabet[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    printf("%zu", strlen(alphabet));

    //To concatenate (combine) two strings, you can use the strcat() function
    strcat(name,txt);
    printf("\n%s", name); //the size of str1 should be large enough to store the result
*/    
   

    char str[] = {'T','a','s','e','e','n','\0'}; //array
    printstring(str);

    char str2[10];
    gets(str2); // taking input
    printf("%s\n", str2);
    puts(str2); //output
    
    return 0; 
} 