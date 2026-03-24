#include <stdio.h>
#include <stdlib.h>
int main()
{
    //* 3. Generate the information matrix from a sparse Matrix and then regenerate the original matrix.
    int sparse[10][10] = {{1,2,3,4,0,0,1,0,0,0},
                          {2,0,0,0,6,0,2,0,0,1},
                          {0,0,0,1,0,3,0,5,0,0},
                          {0,0,0,0,0,0,0,0,0,0},
                          {0,0,0,0,9,0,0,8,0,0},
                          {1,2,3,4,0,0,1,0,0,0},
                          {2,0,0,0,6,0,2,0,0,1},
                          {0,0,0,1,0,3,0,5,0,0},
                          {0,0,0,0,0,0,0,0,0,0},
                          {0,0,0,0,9,0,0,8,0,0}};

    int info[100][3];
    int k=0;

    for(int i=0;i<10;i++){
        for(int j=0;j<10;j++){
            if(sparse[i][j] != 0){
                info[k][0] = i;
                info[k][1] = j;
                info[k][2] = sparse[i][j];
                k++;
            }
        }
    }

    printf("Row Col Data\n");
    printf("------------\n");
    for(int i=0;i<k;i++){
        for(int j=0;j<3;j++){
            printf(" %d  ", info[i][j]);
        }
        printf("\n");
    }


    //* Regenerate original matrix.
    int reconstruct[10][10];
    for(int i=0; i<10;i++){
        for(int j=0;j<10;j++){
            reconstruct[i][j] = 0;
        }
    }

    for(int i = 0; i < k; i++){
        int a = info[i][0];
        int b = info[i][1];
        int val = info[i][2];
        reconstruct[a][b] = val;
    }

    printf("\n");
    printf("The reconstructed matrix is : \n");
    for(int i = 0; i < 10; i++){
        for(int j = 0; j < 10; j++){
            printf("%d ", reconstruct[i][j]);
        }
        printf("\n");
    }
}