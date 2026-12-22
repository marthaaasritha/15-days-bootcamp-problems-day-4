#include <stdio.h>

int main() {
    int x,i,t;
    scanf("%d",&t);
    
    for(i=0;i<t;i++){
        scanf("%d",&x);
        if(x%10==0){
            printf("%d\n",x/10);
        }
        else if(x%5==0){
            printf("%d\n",x/10+1);
        }
        else{
            printf("-1\n");
        }
    }
    return 0;
	
}

