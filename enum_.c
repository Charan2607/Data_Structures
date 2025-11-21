#include<stdio.h>
int main()
{
    
    enum { X = -1, Y = 65, Z  };
    int a = X + Y + Z;
    printf("%d\n", a);
    return 0;
}
