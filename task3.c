#include <stdio.h>
#include <stdlib.h>

int containsDigit(char *str)
{
    int i = 0;
    while (str[i] != '\0')
       {
        if (str[i] >= '0' && str[i] <= '9')
        {
            return 1;
        }

        i++;
    }

    return 0;
}
int main(){

    int n, i;
    char **names;
    printf("Enter number of usernames: ");
    scanf("%d", &n);
    if (n <= 0)
    {
        printf("Invalid number!");
        return 0;
    }
    names = (char **)malloc(n * sizeof(char *));
    if (names == NULL)
    {
        printf("Memory not allocated!");
        return 0;
    }

    for (i = 0; i < n; i++)
    {
        names[i] = (char *)malloc(50 * sizeof(char));

        if (names[i] == NULL)
        {
            printf("Memory not allocated!");

            for (int j = 0; j < i; j++)
            {
                free(names[j]);
            }

            free(names);
            return 0;
        }

        printf("Enter username %d: ", i + 1);
        scanf("%49s", names[i]);
    }

   
    for (i = 0; i < n; i++)
    {
        if (containsDigit(names[i]) == 1)
        {
            free(names[i]);
            names[i] = NULL;
        }
    }

    
    printf("\nValid usernames:\n");

    for (i = 0; i < n; i++)
    {
        if (names[i] != NULL)
        {
            printf("%s\n", names[i]);
        }
    }

    for (i = 0; i < n; i++)
    {
        free(names[i]);
    }

    free(names);

    return 0;
}




