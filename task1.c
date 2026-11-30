#include <stdio.h>
#include <stdlib.h>

int main(){
    int n;
    printf("Enter the number of book category");
    scanf("%d",&n);
    int *stock= (int*)malloc(n*sizeof(int));
    if (stock == NULL){
        printf("mmeory allocation failed");
        return 1;
    }
    for(int i=0;i<n;i++){
        printf("Enter stock quantity for each category");
        scanf("%d",&stock[i]);

    }

    int total = 0;
    int low = 0;

    for(int i=0;i<n;i++){
total += stock[i];
if(stock[i] < stock[low]){
    low=i;
}
    }

    float avg = (float) total / n;

printf("\nTotal Stock: %d\n", total);
printf("Average Stock per Category: %.2f\n", avg);
printf("Category Index with Lowest Stock: %d (Stock: %d)\n", low, stock[low]);

int category, newstock;
printf("Enter the category to update:",n);
scanf("%d", &category);

if(category > 0 && category <=n ){
    printf("Enter new stock for category",newstock);
    scanf("%d",&newstock);
    *(stock + (category - 1)) = newstock;  
    printf("Stock updated successfully.\n");
} else {
    printf("Invalid category number!\n");
}

free(stock);
stock = NULL;

}


    

    

