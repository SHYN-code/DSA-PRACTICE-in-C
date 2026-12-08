#include <stdio.h>
#include <stdlib.h>
int main()
{
    //* 2. create a 2D Array of integers and perform the following operations on it :


    //* a) Read the elements of the 2d array
    int arr[5][5];
    for(int i = 0; i < 5; i++){
        for(int j = 0; j < 5; j++){
            printf("Enter element for arr[%d][%d]", i,j);
            scanf("%d", &arr[i][j]);
        }
    }


    //* b) Display the elements
    for(int i = 0; i < 5; i++){
        for(int j = 0; j < 5; j++){
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    //* c) Get Transpose of Matrix(2D Array)
    int temp;
    for(int i = 0; i < 5; i++){
        for(int j = 0; j < 5; j++){
            arr[i][j] = arr[j][i];
        }
    }

    for(int i = 0; i < 5; i++){
        for(int j = 0; j < 5; j++){
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    printf("\n");


    //* d) Perform the addition & subtraction of two matrices(2D Array)
    int add[2][2];
    int sub[2][2];
    int arr1[2][2] = {{1,2},{3,4}};
    int arr2[2][2] = {{5,6},{7,8}};
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2; j++){
            add[i][j] = arr1[i][j] + arr2[i][j];
        }
    }
    printf("The added matrix is : \n");
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2; j++){
            printf("%d ",add[i][j]);
        }
        printf("\n");
    }  
    printf("\n");

    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2; j++){
            sub[i][j] = arr2[i][j] - arr1[i][j];
        }
    }
    printf("The subtracted matrix is : \n");
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2; j++){
            printf("%d ",sub[i][j]);
        }
        printf("\n");
    }  
    printf("\n");

    
    //* e) Perform the Multiplication of two matrices(2D Arrays)
    //* I have to revise this again cause of little confusion
    int mul[2][2];
    for(int i=0;i<2;i++){                   //? i < rowsA
        for(int j=0;j<2;j++){               //? j < colsB
            for(int k=0;k<2;k++){           //? k < colsA
                mul[i][j] += arr1[i][k] * arr2[k][j];
            }
        }
    }
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2; j++){
            printf("%d ",mul[i][j]);
        }
        printf("\n");
    }  
    printf("\n");
}