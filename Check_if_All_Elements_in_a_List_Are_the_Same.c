#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

//===== Declare Imports here if required =====
#include <string.h>

//===== Declare Global Variables / Functions here if required =====


int main() {
    char *line = NULL;
    size_t len = 0;
    ssize_t read;

    read = getline(&line, &len, stdin);

    //===== Declare Local Variables / Functions here if required =====


    //===== Write Your Logic Here =====
    long *arr = malloc(sizeof(long) * (read + 2));
    int count = 0;

    char *token = strtok(line," \t\r\n");
    while(token != NULL){
        arr[count++] = atol(token);
        token = strtok(NULL," \t\r\n");
    }

    bool allsame = true;
    for(int i = 1; i < count ; i++ ){
        if(arr[i] != arr[0]){
            allsame = false;
            break;
        }
    }

    if(allsame){
        printf("True");
    }
    else{
        for(int i = 1 ; i < count ; i++ ){
            long key = arr[i];
            int j = i - 1;
            while(j >= 0 && arr[j] > key){
                arr[j + 1] = arr[j];
                j--;
            }
            arr[j + 1] = key;
        }

        printf("[");
        bool first = true;
        for(int i = 0 ; i < count ; i++ ){
            if(i > 0 && arr[i] == arr[i - 1]){
                continue;
            }
            if(!first){
                printf(", ");
            }
            printf("%ld",arr[i]);
            first = false;
        }
        printf("]");
    }
    
    free(arr);


}