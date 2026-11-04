int ft_isascii(int c)
{
    return (c >= 0 && c <= 127);
}
/*
#include <stdio.h>
int main(void)
{
    int a = 'b';
    int b = 'ƒ';
    printf("%d\n", ft_isascii(a));
    printf("%d\n", ft_isascii(b));
}
*/
