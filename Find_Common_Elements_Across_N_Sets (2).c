#include <stdio.h>
#include <stdlib.h>

//===== Declare Imports here if required =====


#include <string.h>

//===== Declare Global Variables / Functions here if required =====
    char *safe_strtok(char *s , const char* d){
        static char * copy = NULL;
        if(s != NULL){
            free(copy);
            copy = malloc(strlen(s) + 1);
            strcpy(copy , s);
            return strtok(copy , d);
        }
        return strtok(NULL , d);
    }

    #define strtok safe_strtok

    int cmp(const void *a , const void * b){
        int x = *(const int *)a,y = *(const int *)b;
        return (x > y) - (x < y);
    }

int main() {
    int n;
    scanf("%d", &n);
    getchar();

    //===== Declare Local Variables / Functions here if required =====


    int** sets = (int**)malloc(n * sizeof(int*));
    int* set_sizes = (int*)malloc(n * sizeof(int));

    for (int i = 0; i < n; ++i) {
        char line[1000];
        fgets(line, sizeof(line), stdin);

        int count = 0;
        char* token = strtok(line, " ");
        while (token != NULL) {
            count++;
            token = strtok(NULL, " ");
        }

        sets[i] = (int*)malloc(count * sizeof(int));
        set_sizes[i] = 0;

        token = strtok(line, " ");
        while (token != NULL) {
            sets[i][set_sizes[i]++] = atoi(token);
            token = strtok(NULL, " ");
        }
    }

    //===== Write Your Logic Here =====
    qsort(sets[0] , set_sizes[0] , sizeof(int) , cmp);

    printf("[");
    int printed = 0;
    for(int j = 0 ; j < set_sizes[0] ; j++ ){
        int x = sets[0][j];
        if(j > 0 && x == sets[0][j - 1]) continue;

        int common = 1;
        for(int i = 1 ; i < n && common ; i++ ){
            common = 0;
            for(int k = 0 ; k < set_sizes[i] ; k++ ){
                if(sets[i][k] == x){
                    common = 1;
                    break;
                }
            }
        }

        if(common){
            if (printed) printf(", ");
            printf("%d",x);
            printed = 1;
        }
    }
    printf("]\n");

}