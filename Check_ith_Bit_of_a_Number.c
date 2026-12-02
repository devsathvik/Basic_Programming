//===== Write Your Logic Here =====
#include <stdio.h>

int main(){
    long long n ;
    int i ;
    scanf("%lld %d",&n,&i);

    if(i >= 63){
        printf("0");
    }
    else{
        printf("%d",(int)(n >> i) & 1);
    }
}

