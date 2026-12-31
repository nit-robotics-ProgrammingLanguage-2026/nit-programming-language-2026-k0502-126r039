#include <stdio.h>

int main(void)
{
    int n;

    if(scanf("%d", &n) == 1)
    {
        if(n >= 10 && n < 15 && n != 12)
        {
            printf("OK");
        }
        else
        {
            printf("NG");
        }
    }

    return 0;
}
