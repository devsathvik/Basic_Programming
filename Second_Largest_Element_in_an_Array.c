#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

long long solve(int n, long long* arr) {
    //===== Write Your Logic Here =====
    if(n == 1){
        return -1;
    }
    long long first = -2000000000LL;
    long long second = -2000000000LL;

    for(int i = 0 ; i < n ; i++ ){
        if(arr[i] > first){
            second = first;
            first = arr[i];
        }
        else if(arr[i] > second && arr[i] < first){
            second = arr[i];
        }
    }

    if(second == -2000000000LL){
        return -1;
    }

    return second;

}

int main() {
    int n; scanf("%d", &n);
    long long* arr = (long long*)malloc(n * sizeof(long long));
    for (int i = 0; i < n; i++) scanf("%lld", &arr[i]);
    printf("%lld\n", solve(n, arr));
    free(arr);
    return 0;
}