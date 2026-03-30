#include <stdio.h>

int arr[100000];
int count = 0;

int zere()
{
    int min = arr[0];
    int flag = 0;
    if(count>0)
    {
        for(int i=0;i<count;i++)
        {
            if(arr[i]>0)                    //0<
            {
                if(arr[i]<min){min = arr[i];flag = i;}
            }
            else if(arr[i]<0)               //0>
            {
                int k = arr[i]*(-1);
                if(k<min){min = k;flag = i;}
                else if(arr[i]==min*(-1))
                {
                    flag = i;
                }
            }
        }
        printf("%d\n",arr[flag]);
        for(int i = flag;i<count;i++)
        {
            arr[i]=arr[i+1];
        }
        count --;
    }
    else if(count == 0)
    {
        printf("0\n");
    }
}

int n_zero(int x)
{
    arr[count] = x;
    count ++;
}

int main(void)
{
    int X , N;
    
    scanf("%d",&N);
    for(int i = 0;i<N;i++)          // 0 절댓값 작은 것 출력 후 삭제,없음 0 나머지는 배열에 입력
    {
        scanf("%d",&X);
        if(X!=0)
        {
            n_zero(X);
        }
        else{
            zere();
        }
    }
    return 0;
}