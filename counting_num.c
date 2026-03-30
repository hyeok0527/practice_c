#include <stdio.h>

int main(void)
{
    int A, B, C;                //무조건 3자리 수
    scanf("%d %d %d",&A,&B,&C);
    A = A*B*C;
    char num[10] = {0,0,0,0,0,0,0,0,0,0};
    int len = 0;
    int temp = A;

    while(temp > 0)
    {
         temp /= 10;
         len++;
    }

    for (int i = len - 1; i >= 0; i--) {
    num[i] = (A % 10) + '0'; // 핵심: 숫자를 '문자'로
    A /= 10;
    }
    char a[10] = {'0','1','2','3','4','5','6','7','8','9'};
    int count = 0;
    int cnt[10] = {0};

    while(num[count]!=0)
    {
        for(int i = 0; i<10 ;i++)
        {
            if(num[count]==a[i])
            {
                cnt[i]++;
            }
        }
        count++;
    }
    for(int i = 0;i<10;i++)
    {
        printf("%d\n",cnt[i]);
    }
    return 0;
}