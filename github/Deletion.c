
#include<stdio.h>
int main(){
    int arr[100] , n , i , pos ;

    printf("Enter no. of elements :");
    scanf("%d",&n);
    printf("Enter elements:");
    for(i = 0 ;i<n;i++){
        scanf("%d",&arr[i]);
    }

    printf("Enter element position to delete");
    scanf("%d",&pos);

    for(int i=pos-1;i<n-1;i++){
        arr[i] = arr[i+1];
    }

    n--;

    for(i=0 ;i<n;i++){
        printf("%d ",arr[i]);
        }

    return 0;


}
