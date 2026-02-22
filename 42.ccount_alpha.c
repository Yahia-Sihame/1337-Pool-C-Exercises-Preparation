#include <stdio.h>

int already_seen(char *str, char c, int pos)
{
    for (int i = 0; i < pos; i++)
    {
        if ((str[i] | 32) == (c | 32) && ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z')))
            return 1;
    }
    return 0;
}

int main(int argc, char **argv)
{
    if (argc != 2)
    {
        printf("\n");
        return 0;
    }

    char *str = argv[1];
    int i = 0;
    int first = 1;

    while (str[i])
    {
        char c = str[i];

        // Check if it's a letter and not already seen
        if (((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) && !already_seen(str, c, i))
        {
            char lower = c | 32;
            int count = 0;
            int j = 0;

            while (str[j])
            {
                if ((str[j] | 32) == lower)
                    count++;
                j++;
            }

            if (!first)
                printf(", ");
            printf("%d%c", count, lower);
            first = 0;
        }

        i++;
    }

    printf("\n");
    return 0;
}
