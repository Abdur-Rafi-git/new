#include<stdio.h>
int main()
{
    // goto statement is also called jump statement in C
    // is only preferable when we need to break multiple loops using a single statement at the same time.

    int num;
    for(int i=0; i<=9; i++)
    {
        printf("%d",i);
        for(int j=0; j<=9; j++);
        printf("enter the number. enter 0 to exit.\n");
        scanf("%d",&num);
        if (num == 0){
            goto end;
        }
    }
    end:
    return 0;
}