// ord_alphlong.c

#include <unistd.h>
#include <stdlib.h>

typedef struct s_word {
    char *str;
    int len;
} t_word;

// Utils
int ft_strlen(char *s)
{
    int i = 0;
    while (s[i])
        i++;
    return i;
}

int ft_is_space(char c)
{
    return (c == ' ' || c == '\t');
}

int ft_is_alpha(char c)
{
    return ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'));
}

char ft_tolower(char c)
{
    if (c >= 'A' && c <= 'Z')
        return c + 32;
    return c;
}

int ft_strcmp_ci(char *a, char *b)
{
    int i = 0;
    while (a[i] && b[i])
    {
        char ca = ft_tolower(a[i]);
        char cb = ft_tolower(b[i]);
        if (ca != cb)
            return (ca - cb);
        i++;
    }
    return (ft_tolower(a[i]) - ft_tolower(b[i]));
}

void ft_putstr(char *str)
{
    int i = 0;
    while (str[i])
        write(1, &str[i++], 1);
}

// Split
int count_words(char *str)
{
    int i = 0, words = 0;
    while (str[i])
    {
        while (ft_is_space(str[i]))
            i++;
        if (str[i])
            words++;
        while (str[i] && !ft_is_space(str[i]))
            i++;
    }
    return words;
}

char *ft_word_dup(char *start, int len)
{
    char *word = malloc(len + 1);
    for (int i = 0; i < len; i++)
        word[i] = start[i];
    word[len] = '\0';
    return word;
}

t_word *split_words(char *str, int *out_count)
{
    int i = 0, j, k = 0, total = count_words(str);
    t_word *words = malloc(sizeof(t_word) * total);

    while (str[i])
    {
        while (ft_is_space(str[i]))
            i++;
        j = i;
        while (str[i] && !ft_is_space(str[i]))
            i++;
        if (i > j)
        {
            words[k].str = ft_word_dup(&str[j], i - j);
            words[k].len = i - j;
            k++;
        }
    }
    *out_count = total;
    return words;
}

// Sort
void sort_words(t_word *words, int count)
{
    for (int i = 0; i < count - 1; i++)
    {
        for (int j = i + 1; j < count; j++)
        {
            if (words[i].len > words[j].len ||
                (words[i].len == words[j].len &&
                 ft_strcmp_ci(words[i].str, words[j].str) > 0))
            {
                t_word tmp = words[i];
                words[i] = words[j];
                words[j] = tmp;
            }
        }
    }
}

// Print grouped by length
void print_by_length(t_word *words, int count)
{
    int i = 0;
    while (i < count)
    {
        int len = words[i].len;
        int first = 1;
        while (i < count && words[i].len == len)
        {
            if (!first)
                write(1, " ", 1);
            ft_putstr(words[i].str);
            first = 0;
            i++;
        }
        write(1, "\n", 1);
    }
}

// Free memory
void free_words(t_word *words, int count)
{
    for (int i = 0; i < count; i++)
        free(words[i].str);
    free(words);
}

// Main
int main(int argc, char **argv)
{
    if (argc != 2)
    {
        write(1, "\n", 1);
        return 0;
    }

    int word_count;
    t_word *words = split_words(argv[1], &word_count);
    sort_words(words, word_count);
    print_by_length(words, word_count);
    free_words(words, word_count);

    return 0;
}
