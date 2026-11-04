int ft_isprint(int c)
{
    return (c >= ' ' && c <= '~');
}
/*
#include <stdio.h>
int main(void)
{
    int a = 'M';
    int b = '\n';
    int c = 'ƒ';
    printf("%d\n", ft_isprint(a));
    printf("%d\n", ft_isprint(b));
    printf("%d\n", ft_isprint(c));
}
*/