#include<stdio.h>
int main()
{
    int ages[7];
    ages[0]=18;
    ages[2]=20;
    ages[6]=32;
    printf("%d\n", ages[2]);

    char letters[]={'t','a','s','e','e','n'};
    printf("%c\n", letters[4]);

   
 float t[] = {10.3, 15.4, 21.8, 22.5, 25.1, 27.4, 28.8, 27.9, 20.1, 22, 19.4, 14.2};
/*  int  index;
    printf("enter index between 0-11:");
    scanf(" %d",&index);

    if(index>=0 && index<=11)
    {
        printf("%.1f",t[index]);
    }
    else 
    {
        printf("invalid index");
    }

*/

// Looping over array
    for (int i = 0; i <= 5; i++)
    {
       printf("%c",letters[i]);
    }


    float total=0;
    for (int i = 0; i < 12; i++)
    {
        total += t[i];
    }
    printf("\nsum= %f", total);
    

    //Multidimensional Arrays

    int ticket[2][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8}
        }; // two dimentional (2 rows, 4 columns)
    printf("\n%d", ticket[1][2]);

    for(int i=0;i<2;i++) {
        for(int j=0;j<4;j++) {
            printf("\n%d ", ticket[i][j]);
        }
        printf("\n");
    }



    return 0;
}