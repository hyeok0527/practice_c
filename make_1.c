#include <stdio.h>      //백준 1463 1로 만들기

int count = 0;
int make_1(int x)
{
    if(x>1)
    {
        if(!(x%3)){make_1(x/3);}
        else if(!(x%2)){make_1(x/2);}
        else if(x>1){make_1(x-1);}
        count ++;
    }
    else
    return count;
}
int main(void)
{
    int x;
    scanf("%d",&x);
    make_1(x);
    printf("%d",count);
    return 0;
}