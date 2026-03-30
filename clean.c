#include <stdio.h>

int main(void)
{
    int N;
    scanf("%d",&N);
    int num[1000];
    int num_c[1000];
    for(int i=0;i<N;i++)
    {
        scanf("%d",&num[i]);
    }
    int flag;
    for(int i=0;i<N;i++)
    {
        int min = num[i];
        for(int j=i;j<N;j++)
        {
            if(min>=num[j])
            {
                flag = j;
                min = num[j];
                num_c[i] = min;
            }
            
        }
        int a = num[i];
        num[i]=num[flag];
        num[flag]=a;
        printf("%d\n",num_c[i]);
    }
}