/* w.c.p to find the sum of even -indexed and odd-indexed elements separately. */
#include <stdio.h>
int main()
{
    int a[10], n, i, even=0, odd=0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for(i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }

    for(i=0; i<n; i++)
    {
        if(i%2==0)
            even = even + a[i];
        else
            odd = odd + a[i];
    }

    printf("Even index sum = %d\n", even);
    printf("Odd index sum = %d\n", odd);

    return 0;
}
