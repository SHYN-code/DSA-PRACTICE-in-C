#include <stdio.h>
#include <stdlib.h>

int main()
{
    //* 4. Perform a Linear Search as well as the Binary Search on an array of integers.

    int arr[10] = {1,2,3,4,5,6,7,8,9,10};

    //* Linear Search
    int num, find = 0;
    printf("Enter the number you want to search : ");
    scanf("%d", &num);
    
    for(int i = 0; i < 10; i++){
        if(arr[i] == num){
            find = 1;
            break;
        }
    }
    if(find == 1){
        printf("Number is in the Array.\n");
    }else{
        printf("Number is not in the array.\n");
    }


    //* Binary Search
    int num1;
    printf("Enter the number you want to search : ");
    scanf("%d", &num1);
    int low = 0, high = 9;
    int mid,found1 = 0;
    while(low <= high){
        mid = (low+high)/2;
        if(mid[arr] == num1){
            printf("Element found");
            found1 = 1;
            break;
        }else if(mid[arr] > num1){
            high = mid-1;
        }else{
            low = mid+1;
        }
    }
    if(found1 == 0){
        printf("Element Not Found");
    }
}