#include <stdio.h>
int main(){
    int t,i,n;
    scanf("%d",&t);
    
    while(t--){
        scanf("%d",&n);
    
    int arr[n];
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
        
    for(i=0;i<n-1;i++){
        if(arr[i]>arr[i+1]){
            break;
        }
    }
    if(i==n-1){
        printf("yes\n");
    }
    else{
        printf("no\n");
         }
    }
    return 0;
}