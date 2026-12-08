//* 10. Get the Factorial of a number using Recursion.


#include <stdio.h>


int fact(int x){
    if(x<0){
        return -1;
    }else if(x==0 || x==1){
        return 1;
    }else{
        return x*fact(x-1);
    }
}

int main()
{
    int x;
    printf("Enter Number : ");
    scanf("%d", &x);

    int result = fact(x);

    if(result == -1){
        printf("Factorial of -ve no. is not defined!\n");
    }else{
        printf("%d\n",result);
    }
}