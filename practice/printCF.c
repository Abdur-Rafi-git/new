#include <stdio.h>

int num(int x)
{
    
    for(int i=1; i<=x; i++)
    {
        if (i==x)
        {
          printf("%d",i);
        }
        else{
            printf("%d ",i);
        }
        
    }

}

int main() {
    int a;

    scanf("%d",&a);
    num(a);
    
    return 0;
}