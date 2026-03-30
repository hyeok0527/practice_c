#include <stdio.h>

int main()
{
    int A, B, V;
    scanf("%d %d %d", &A, &B, &V);

    int day;

    if (V <= A) {
        day = 1;
    } else {
        day = (V - A + (A - B) - 1) / (A - B) + 1;
    }

    printf("%d\n", day);
    return 0;
}
