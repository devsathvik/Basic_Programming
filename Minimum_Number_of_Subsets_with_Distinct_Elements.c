#include <stdio.h>
#include <stdlib.h>

//===== Declare Imports here if required =====


//===== Declare Global Variables / Functions here if required =====
    int cmp(const void *a , const void *b){
        int x = *(const int*)a , y = *(const int*)b;
        return (x > y) - (x < y);
    }

int main() {
    int n;
    scanf("%d", &n);

    //===== Declare Local Variables / Functions here if required =====


    int *arr = (int*)malloc(n * sizeof(int));
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    //===== Write Your Logic Here =====
    qsort(arr,n,sizeof(int),cmp);
    int count = 1 , max = 1;
    for(int i = 1 ; i < n ; i++ ){
        if(arr[i] == arr[i - 1]){
            count++;
        }
        else{
            count = 1;
        }

        if(count > max){
            max = count;
        }
    }

    printf("%d\n",max);
    free(arr);

}