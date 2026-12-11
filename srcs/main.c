#include <string.h>
#include <stdio.h>

size_t  ft_strlen(const char* str);
char    *ft_strcpy(char *restrict dst, const char *restrict src);

// TEST
// | "\n\t" | "" | "toto" | "abc\0def"

void    strlen_test() {
    printf("strlen: %zu\n", strlen("\n\t"));
    printf("ft_strlen: %zu\n\n", ft_strlen("\n\t"));
    
    printf("strlen: %zu\n", strlen(""));
    printf("ft_strlen: %zu\n\n", ft_strlen(""));

    printf("strlen: %zu\n", strlen("toto"));
    printf("ft_strlen: %zu\n\n", ft_strlen("toto"));

    printf("strlen: %zu\n", strlen("abc\0def"));
    printf("ft_strlen: %zu\n\n", ft_strlen("abc\0def"));

}

void    strcpy_test() {
    char    toto[] = "Hello je m'apelle toto";
    char    tata[] = "Hello je m'apelle tata";
    char    tutu[] = "Hello je m'apelle tutu";

    printf("before strcpy: %s\n", toto);
    strcpy(toto, tata);
    printf("after strcpy: %s\n", toto);
    printf("before ft_strcpy: %s\n", tutu);
    ft_strcpy(tutu, tata);
    printf("after ft_strcpy: %s\n", tutu);

}

int main(int ac, char **av) {
    if (ac != 2)
        return 1;
    if (!strcmp(av[1], "strlen"))
        strlen_test();
    else if (!strcmp(av[1], "strcpy"))
        strcpy_test();
    return 0;
}