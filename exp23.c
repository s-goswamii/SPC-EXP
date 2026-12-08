#include <stdio.h>
int main() {
    int arr[] = {4, 2, 7, 4, 8, 2, 9, 2}; 
    int n = sizeof(arr) / sizeof(arr[0]); 
    printf("Duplicate elements in the array: ");
    for (int i = 0; i < n; i++) {
        
        int alreadyPrinted = 0;
        for (int k = 0; k < i; k++) {
            if (arr[k] == arr[i]) {
                alreadyPrinted = 1;
                break;}}
        if (alreadyPrinted) {
            continue;}
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                printf("%d ", arr[i]);
                break; 
            }
        }
    }
    printf("\n");
    return 0;
}