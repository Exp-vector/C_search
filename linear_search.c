#include <stdio.h>


int main() {
    //first initialise array
    int n;
    printf("How many elements? ");
    scanf("%d", &n);
    int array[n];
    //get array elements
    for (int i=0; i<n; i++) {
        printf("Enter element %d: ", i+1);
        scanf("%d", &array[i]);
    }
    int x;
    printf("Search Element?");
    scanf("%d", &x);
    //now linear search
    for (int i=0; i<n; i++) {
        if (array[i]==x) {
            printf("Element found at position %d", i+1);
            break;
        }
    }
}