
#include "libft.h"
#include <stdio.h>
#include <stddef.h>


/* ft_atoi
int main(void)
{
    printf("%d\n", ft_atoi("-234"));
    printf("%d", ft_atoi(NULL));
}
*/

/*
int main(void)
{
    char    src[] = "abcdef";

    (void)ft_memmove(src + 2, src, 4);

    printf("%s", src);
}        

*/
/*

int main(void)
{
    ft_putnbr_fd(-2453, 1);
}

*/

int main(void)
{
    char    map[] = "merhaba";
    char    *p;
    
    p = ft_substr(map, 2, 3);
    printf("%s", p);
}