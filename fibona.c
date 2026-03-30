#include <stdio.h>

int main()
{
    int a,b,c;
    long long d = 1;
    long long arr[1000000];
    scanf("%d %d %d",&a,&b,&c);
    
    for(int i=0;i<b;i++)
    {
        d = (a*d)%c;
        arr[i]=d;
        for(int j=0;j<i;j++)
        {
            if(arr[i]==arr[j])
            {
                b = i;
                break;
            }
        }
    }
    printf("%lld",arr[b-1]);
    return 0;
}