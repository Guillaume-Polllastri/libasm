#include <string.h>
#include <stdio.h>

size_t  ft_strlen(const char* str);
char    *ft_strcpy(char *restrict dst, const char *restrict src);
int     ft_strcmp(const char *s1, const char *s2);


// STRLEN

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

// STRCPY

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

// STRCMP

void    compare_strcmp(const char *s1, const char *s2)
{
    printf("Comparaison : \"%s\" et \"%s\"\n", s1, s2);
    printf("strcmp    : %d\n", strcmp(s1, s2));
    printf("ft_strcmp : %d\n\n", ft_strcmp(s1, s2));
}

void    strcmp_test(void)
{
    compare_strcmp("A", "B");
    compare_strcmp("B", "A");
    compare_strcmp("A", "A");
    compare_strcmp("A", "AB");
    compare_strcmp("AB", "A");
    compare_strcmp("", "");
    compare_strcmp("", "A");
    compare_strcmp("A", "");
    compare_strcmp("Hello", "Hello");
    compare_strcmp("abc", "abd");
    compare_strcmp("abc", "axc");
    compare_strcmp("a", "A");
    compare_strcmp("abc\0def", "abc");
    compare_strcmp("\xff", "\x01");
    compare_strcmp("\x01", "\xff");
    compare_strcmp("\xff", "\xff");
}

int main(int ac, char **av) {
    if (ac != 2)
        return 1;
    if (!strcmp(av[1], "strlen"))
        strlen_test();
    else if (!strcmp(av[1], "strcpy"))
        strcpy_test();
    else if (!strcmp(av[1], "strcmp"))
        strcmp_test();
    return 0;
}