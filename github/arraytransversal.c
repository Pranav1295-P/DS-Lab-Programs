#include<stdio.h>
int main(){
    int arr[100],n,i;
    printf("Enter no. of elements:");
    scanf("%d",&n);

    printf("Enter elements:\n");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    printf("Array elements are:\n");
    for(i = 0 ;i<n;i++){
        printf("%d \n",arr[i]);
    }

    return 0;
}
