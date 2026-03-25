#include <stdio.h>
#include "functions.h"
#include <stdlib.h>

int main(){
    int n, i;
    int *ptr;
    char choice;

    printf("Enter number of Element: ");
    scanf("%d", &n);

    ptr = (int*)malloc(n *sizeof(int));
    
    if(ptr == NULL){
        printf("Memory allocation failed\n");
        return 1;
    }
    
    printf("Enter value: ");
    for(i = 0; i < n; i++){
        scanf("%d", ptr + i);
    }
    
    printf("Values are: ");
    displayData(ptr,n);

    printf("Do you want to add more elemets? (Y/N): ");
    scanf(" %c",&choice);

    if (choice == 'Y' || choice == 'N')
    {
        int extra;

        printf("how many element do you want to add?: ");
        scanf("%d",&extra);

        int *temp=realloc(ptr,(n + extra) * sizeof(int));
        if (temp == NULL)
        {
            printf("Reallocation Failed\n");
        }else{
            arr = temp;
            printf("Updated Elements: ");
            displayData(ptr, n);   
        }
        
        free(arr);
        return 0;

    
}

