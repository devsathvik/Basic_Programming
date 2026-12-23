#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//===== Declare Imports here if required =====


//===== Declare Global Variables / Functions here if required =====


int main() {
    char *line1 = NULL;
    size_t len = 0;
    ssize_t read;
    int D;

    //===== Declare Local Variables / Functions here if required =====


    read = getline(&line1, &len, stdin);
    scanf("%d", &D);

    //===== Write Your Logic Here =====
    int *arr = malloc((strlen(line1) + 1) * sizeof(int));
    int n = 0 ;

    char *token = strtok(line1 , ",[] \r\n");
    while(token != NULL){
        arr[n++] = atoi(token);
        token = strtok(NULL , ",[] \r\n");
    }

    printf("[");
    if(n > 0){
        D = D % n;
        for(int i = 0 ; i < n ; i++ ){
            if(i > 0){
                printf(", ");
            }
            printf("%d",arr[(i + D) % n]);
        }
    }
    printf("]");

    free(arr);
    free(line1);
}