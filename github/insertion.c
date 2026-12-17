#include<stdio.h>
int main(){
    int arr[100] , n , i , pos ,x ;

    printf("Enter no. of elements :");
    scanf("%d",&n);
    printf("Enter elements:");
    for(i = 0 ;i<n;i++){
        scanf("%d",&arr[i]);
    }

    printf("Enter element to add with position");
    scanf("%d%d",&x,&pos);

    for(int i=n;i>=pos;i--){
        arr[i] = arr[i-1];
    }
    arr[pos-1] = x;
    n++;

    for(i=0 ;i<n;i++){
        printf("%d ",arr[i]);
    }

    return 0;


}
