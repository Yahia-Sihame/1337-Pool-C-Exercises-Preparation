#include <stdlib.h>

int is_space(char c)
{
    return (c == ' ' || c == '\t' || c == '\n');
}

int count_words(char *str)
{
    int i = 0;
    int count = 0;

    while (str[i])
    {
        while (is_space(str[i]))
            i++;
        if (str[i])
        {
            count++;
            while (str[i] && !is_space(str[i]))
                i++;
        }
    }
    return count;
}

char *malloc_word(char *str, int *index)
{
    int i = 0;
    int len = 0;
    char *word;

    while (is_space(str[*index]))
        (*index)++;
    while (str[*index + len] && !is_space(str[*index + len]))
        len++;

    word = (char *)malloc(sizeof(char) * (len + 1));
    if (!word)
        return NULL;

    while (i < len)
    {
        word[i] = str[*index];
        (*index)++;
        i++;
    }
    word[i] = '\0';
    return word;
}

char **ft_split(char *str)
{
    int i = 0;
    int word_count = count_words(str);
    int k = 0;
    char **result;

    result = (char **)malloc(sizeof(char *) * (word_count + 1));
    if (!result)
        return NULL;

    while (k < word_count)
    {
        result[k] = malloc_word(str, &i);
        if (!result[k])
            return NULL;
        k++;
    }
    result[k] = NULL;
    return result;
}

#include <stdio.h>

int main()
{
    char *text = "  Hello\tworld \nThis is\ta test ";
    char **words = ft_split(text);
    int i = 0;

    while (words[i])
    {
        printf("word[%d] = %s\n", i, words[i]);
        i++;
    }

    // Don't forget to free memory if needed!
    return 0;
}
