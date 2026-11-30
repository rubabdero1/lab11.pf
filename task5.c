#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int getCategory(char ch) {
    if (ch >= 'A' && ch <= 'Z') {
        return 1; 
    }
    if (ch >= 'a' && ch <= 'z') {
        return 2; 
    }
    if (ch >= '0' && ch <= '9') {
        return 3; 
    }
    return 4;    
}

int main() {
    int n, i, j;

    printf("Enter number of participants: ");
    scanf("%d", &n);

    char **attempts = (char **)malloc(n * sizeof(char *));
    float *scores = (float *)malloc(n * sizeof(float)); 

   
    char *pattern = (char *)malloc(100 * sizeof(char));
    printf("Enter the ideal password pattern (e.g., Aa#91!): ");
    scanf("%s", pattern);

    int pat_len = strlen(pattern);

    printf("\n--- Enter Participant Passwords ---\n");
    for (i = 0; i < n; i++) {
   
        attempts[i] = (char *)malloc(100 * sizeof(char));

        printf("Participant %d password: ", i + 1);
        scanf("%s", attempts[i]);

        int att_len = strlen(attempts[i]);
       
        int min_len = (pat_len < att_len) ? pat_len : att_len;
        int matches = 0;

        for (j = 0; j < min_len; j++) {
            if (getCategory(pattern[j]) == getCategory(attempts[i][j])) {
                matches++;
            }
        }


        scores[i] = ((float)matches / pat_len) * 100.0;
    }
 
    int best_index = 0;

    printf("\n--- Similarity Results ---\n");
    for (i = 0; i < n; i++) {
        printf("Participant %d (%s): %.2f%% similarity\n", i + 1, attempts[i], scores[i]);

        if (scores[i] > scores[best_index]) {
            best_index = i;
        }
    }

    printf("\nHighest Similarity Password: \"%s\" (Participant %d with %.2f%%)\n",
           attempts[best_index], best_index + 1, scores[best_index]);

    
    for (i = 0; i < n; i++) {
        free(attempts[i]); 
    }
    free(attempts);        
    free(scores);          
    free(pattern);        

    printf("\nAll dynamically allocated memory freed successfully.\n");
    return 0;
}