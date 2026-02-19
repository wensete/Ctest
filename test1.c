#include <stdio.h>

int data[3] = {10, 20, 30};
int *p = data;
void add5(int *data);
int main()
{
    printf("Before adding 5: %d %d %d\n", *p, *(p + 1), *(p + 2));
    add5(p);
    printf("After adding 5: %d %d %d\n", *p, *(p + 1), *(p + 2));
    return 0;
}

void add5(int *p)
{
    for (int i = 0; i < 3; i++)
    {
        *(p + i) += 5;
    }
}
