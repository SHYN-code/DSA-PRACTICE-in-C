#include <stdio.h>
#include <stdlib.h>
int main()
{
    //* 5. Perform Bubble Sort and Insertion Sort on an array of integers.
    int arr[10] = {1,0,2,9,3,8,4,7,5,6};
    int arr1[10] = {1,0,2,9,3,8,4,7,5,6};

    //*Bubble Sort
    int temp;
    int swapped;
    for(int i = 0;i < 10; i++){
        swapped = 0;
        for(int j = 0; j<9-i; j++){
            if(arr[j] > arr[j + 1]){
                temp = arr[j + 1];
                arr[j+1] = arr[j];
                arr[j] = temp;
                swapped = 1;
            }
        }
        if(swapped == 0){
            break;
        }
    }

    for(int i = 0; i < 10; i++){
        printf("%d ", arr[i]);
    }

    //* Insertion Sort
    for(int i=1;i<10;i++){
        int key = arr1[i];
        int j = i-1;

        while(j>=0 && arr1[j] > key){
            arr1[j+1] = arr1[j];
            j--;
        }
        arr1[j+1] = key;
    }
    
    printf("\n");
    for(int i=0;i<10;i++){
        printf("%d ", arr1[i]);
    }
}
