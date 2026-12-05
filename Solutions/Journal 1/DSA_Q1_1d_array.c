#include <stdio.h>
int main()
{
    //* 1. Create 1D array of integers and then perform the following operations on it :


    //* a) Read the elements in an array
        int i,j,search,flag,replace,rwith;
        int arr[5] = {2,1,7,4,8};
        flag=0;
        for(i=0;i<5;i++){
            printf("Enter the elements of arr[%d] : ",i);
            scanf("%d",&arr[i]);
        }

        printf("\n");
    //* b) Display the elements
        printf("The elements of array are : ");
        for(i=0;i<5;i++){
            printf("%d    ",arr[i]);
        }

        printf("\n");
    //* c) Display the elements in reverse order
        printf("The elements of array in reverse are : ");
        for(i=4;i>=0;i--){
            printf("%d\t",arr[i]);
        }


        printf("\n");
    //* d) Search a particular element
        printf("Enter the number you want to search : ");
        scanf("%d", &search);
        for(i=0;i<5;i++){
            if(arr[i]==search){
                printf("The number is found on index %d.",i);
                flag=1;
                break;
            }
        }
        if(flag==0){
            printf("The element is not in the array");
        }


        printf("\n");
    //* e) Replace a particular element
        printf("Enter the element you want to replace : ");
        scanf("%d", &replace);
        printf("Enter the element you want it to be replaced with : ");
        scanf("%d",&rwith);
        for (i=0;i<5;i++){
            if(arr[i]==replace){
                arr[i]=rwith;
                break;
            }
        }
        printf("The elements after replacement of array are : ");
        for(i=0;i<5;i++){
            printf("%d    ",arr[i]);
        }
        

        printf("\n");
    //* f) Insert a missed element
        int x,a[5] = {10,20,40,50};
        int miss = 2;
        printf("Enter the missing element on index 2 : ");
        scanf("%d", &x);
        for(i=4;i>miss;i--){
            a[i]=a[i-1];
        }
        a[miss]=x;
        printf("The elements after insert of missing element of array are : ");
        for(i=0;i<5;i++){
            printf("%d    ",a[i]);
        }



        printf("\n");
    //* g) Sort the Array Elements in any order
        int temp = arr[0];
        for(i=0;i<5;i++){
            for(j=i+1;j<5;j++){
                if(arr[i] > arr[j]){
                    temp=arr[i];
                    arr[i]=arr[j];
                    arr[j]=temp;
                }
            }
        }
        printf("The elements after sorting element of array are : ");
        for(i=0;i<5;i++){
            printf("%d    ",arr[i]);
        }



        printf("\n");
    //* h) Insert a missed element(after sorting)(difference 10)
        int miss_1,miss_2;
        int q[10] = {50,90,60,80,20,30,100,40,70};
        int temp1 = q[0];
        for(i=0;i<10;i++){
            for(j=i+1;j<9;j++){
                if(q[i] > q[j]){
                    temp1=q[i];
                    q[i]=q[j];
                    q[j]=temp1;
                }
            }
        }
        
        for(i=0;i<9;i++){
            printf("%d    ",q[i]);
        }
        for(i=1;i<=9;i++){
            if(i*10!=q[i-1]){
                miss_1 = i-1;
                break;
            }
        }
        for(i=9;i>miss_1;i--){
            q[i] = q[i-1];
        }
        printf("\n");

        int expected_val = 10*(miss_1 + 1);
        printf("Enter the missing number : ");
        scanf("%d", &miss_2);

        while(miss_2 != expected_val){
            printf("Your guess is incorrect!\n");
            printf("Try again!\n");
            printf("Enter the missing number : ");
            scanf("%d", &miss_2);
        }
        q[miss_1] = miss_2;
        

        printf("The updated  array is : ");
        for(i=0;i<10;i++){
            printf("%d    ",q[i]);
        }

        

    //* i) Delete a particular element
    int del, w[5] = {1,2,3,4,5};
    printf("Enter the index you want to delete : ");
    scanf("%d", &del);
    while(del < 0 || del >4 ){
        printf("Invalid Index!\n");
        printf("Try again\n");
        printf("Enter the index you want to delete : ");
        scanf("%d", &del);
    }
    for(i=del;i<4;i++){
        w[i] = w[i+1];
    }
    for(i=0;i<4;i++){
        printf("%d    ", w[i]);
    }



    printf("\n");
    //* j) Frequency of a particular element
    int arr_1[10] = {1,2,1,2,3,4,1,1,4,5};
    int count=0,srch;
    printf("Enter number to search : ");
    scanf("%d",&srch);
    for(i=0;i<10;i++){
        if(arr_1[i] == srch){
            count+=1;
        }
    }
    printf("The number %d is %d times in this array.\n", srch, count);




    printf("\n");
    //* k) Display the distinct element
    int d = 0;
    int arr_2[15]  = {1,1,2,3,3,3,4,5,6,6,7,8,8,9,6};
    int updt[15];
    for(i=0;i<15;i++){
        int found = 0;
        for(int j=0;j<d;j++){
            if(arr_2[i] == updt[j]){
                found = 1;
                break;
            }

        }
        if(!found){
            updt[d] = arr_2[i];
            d++;

        }
    }
    printf("Distinct elements : ");
    for(i=0;i<d;i++){
        printf("%d    ",updt[i]);
    }



    printf("\n");
    //* l) Frequency of distinct element
    temp = arr_2[0];
    count = 1;
    for(i=0;i<15;i++){
        for(j=i+1;j<15;j++){
            if(arr_2[i] > arr_2[j]){
                temp=arr_2[i];
                arr_2[i]=arr_2[j];
                arr_2[j]=temp;
            }
        }
    }
    for(i=0;i<15;i++){
        printf("%d ",arr_2[i]);
    }
    printf("\n");

    for(i=0;i<15;i++){
        if(i<14 && arr_2[i] == arr_2[i+1]){
            count++;
        }else{
            printf("%d    :    %d\n", arr_2[i],count);
            count = 1;
        }
    }



    printf("\n");
    //* m) Display the Duplicate element
    int tempn = arr_2[0];
    int count1 = 1;
    for(i=0;i<15;i++){
        for(j=i+1;j<15;j++){
            if(arr_2[i] > arr_2[j]){
                tempn=arr_2[i];
                arr_2[i]=arr_2[j];
                arr_2[j]=tempn;
            }
        }
    }
    for(i=0;i<15;i++){
        printf("%d ",arr_2[i]);
    }
    printf("\n");
    printf("The duplicate distinct elements are : ");

    for(i=0;i<15;i++){
        if(i<14 && arr_2[i] == arr_2[i+1]){
            count1++;
        }else{
            if(count1 > 1){
                printf("%d    ", arr_2[i]);
            }
            
            count1 = 1;
        }
    }
    


    printf("\n");
    //* o) Dispaly the sum of all elements 
    int sum = 0;
    for(i=0;i<10;i++){
        sum += q[i];
    }
    printf("The sum of array is %d", sum);




    printf("\n");
    //* p) Get the Average of all elements
    int sizee = (sizeof(q)/sizeof(q[0]));
    printf("The averag of q array is %d\n", sum/sizee);


    printf("\n");
    //* q) Display the maximum value element
    int max = q[0];
    for(i=1;i<9;i++){
        if(q[i] > max){
            max = q[i];
        }
    }
    printf("The max element in q is : %d", max);



    printf("\n");
    //* r) Display the minimum value element
    int min = q[0];
    for(i=1;i<9;i++){
        if(q[i] < min){
            min = q[i];
        }
    }
    printf("The minimum element in q is : %d\n", min);

return 0;
}