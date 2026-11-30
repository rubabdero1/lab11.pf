#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    int *ratings;

    
    printf("Enter number of movie categories: ");
    scanf("%d", &n);

    ratings = (int *)malloc(n * sizeof(int));
    if (ratings == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    
    printf("\nEnter rating counts for each category:\n");
    for (i = 0; i < n; i++) {
        printf("Category %d: ", i + 1);
        scanf("%d", &ratings[i]);
    }

    
    int total = 0;
     int max_rating = ratings[0];
     int max_cat = 1;
    for (i = 0; i < n; i++) {
        total += ratings[i];
        if (ratings[i] > max_rating) {
            max_rating = ratings[i];
            max_cat = i + 1;
        }
    }

    printf("\n--- Results ---\n");
    printf("Total Ratings: %d\n", total);
    printf("Average Ratings: %.2f\n", (float)total / n);
    printf("Highest Rated Category: Category %d (%d ratings)\n", max_cat, max_rating);

    
    int update_cat, new_rating;
    printf("\nEnter category number to update (1 to %d): ", n);
    scanf("%d", &update_cat);

    
    if (update_cat < 1 || update_cat > n) {
        printf("Invalid category number!\n");
        free(ratings);
        return 0;
    }

   
    printf("Enter new rating count for Category %d: ", update_cat);
    scanf("%d", &new_rating);
    ratings[update_cat - 1] = new_rating;

    
    total = 0;
    max_rating = ratings[0];
    max_cat = 1;
    for (i = 0; i < n; i++) {
        total += ratings[i];
        if (ratings[i] > max_rating) {
            max_rating = ratings[i];
            max_cat = i + 1;
        }
    }

    printf("\n--- Updated Results ---\n");
    printf("Updated Total Ratings: %d\n", total);
    printf("Updated Average Ratings: %.2f\n", (float)total / n);
    printf("Updated Highest Rated Category: Category %d (%d ratings)\n", max_cat, max_rating);

    
    free(ratings);
    ratings = NULL;
    printf("\nMemory freed successfully.\n");

    return 0;
}






