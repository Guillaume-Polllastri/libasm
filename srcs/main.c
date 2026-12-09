#include <string.h>
#include <stdio.h>

size_t  ft_strlen(const char* str);

// TEST
// | "\n\t" | "" | "toto" | "abc\0def"

void    default_test() {
    printf("strlen: %zu\n", strlen("\n\t"));
    printf("ft_strlen: %zu\n\n", ft_strlen("\n\t"));
    
    printf("strlen: %zu\n", strlen(""));
    printf("ft_strlen: %zu\n\n", ft_strlen(""));

    printf("strlen: %zu\n", strlen("toto"));
    printf("ft_strlen: %zu\n\n", ft_strlen("toto"));

    printf("strlen: %zu\n", strlen("abc\0def"));
    printf("ft_strlen: %zu\n\n", ft_strlen("abc\0def"));

}

int main(int ac, char **av) {
    if (ac != 2) {
        default_test();
        return 1;
    }
    printf("strlen: %zu\n", strlen(av[1]));
    printf("ft_strlen: %zu\n", ft_strlen(av[1]));
    return 0;
}