#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int n, extra;
    char buffer[200];

    
    printf("Enter number of feedback entries: ");
    scanf("%d", &n);

    
    char **feedback = (char **)malloc(n * sizeof(char *));

    for (int i = 0; i < n; i++) {
        printf("Enter feedback %d: ", i + 1);
        scanf(" %s[^\n]", buffer);

        feedback[i] = (char *)malloc(strlen(buffer) + 1);
        strcpy(feedback[i], buffer);
    }

    
    printf("How many more entries to add: ");
    scanf("%d", &extra);

    int total = n + extra;
    feedback = (char **)realloc(feedback, total * sizeof(char *));

    for (int i = n; i < total; i++) {
        printf("Enter feedback %d: ", i + 1);
        scanf(" %[^\n]", buffer);

        feedback[i] = (char *)malloc(strlen(buffer) + 1);
        strcpy(feedback[i], buffer);
    }

   
    int totalChars = 0;
    char *longest = *feedback;

    for (char **ptr = feedback; ptr < feedback + total; ptr++) {
        totalChars += strlen(*ptr);

        if (strlen(*ptr) > strlen(longest)) {
            longest = *ptr;
        }
    }

    
    printf("\nAll Feedback:\n");
    for (int i = 0; i < total; i++) {
        printf("%d. %s\n", i + 1, feedback[i]);
    }

    printf("\nTotal Characters: %d\n", totalChars);
    printf("Longest Feedback: %s\n", longest);

    
    for (int i = 0; i < total; i++) {
        free(feedback[i]);
    }
    free(feedback);

    return 0;
}