
#include<stdio.h>
int main(){

    int arr[100] , n , i ,j ;

    printf("Enter no. of elements :");
    scanf("%d",&n);
    printf("Enter elements:");
    for(i = 0 ;i<n;i++){
        scanf("%d",&arr[i]);
    }
    //Bubble sort

    for(i=0;i<n;i++){
        for(j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp = arr[j+1];
                arr[j+1] = arr[j];
                arr[j] = temp;
            }
        }
    }

    printf("Sorted elements are:");

    for(i=0 ;i<n;i++){
        printf("%d ",arr[i]);
    }

    return 0;



}
