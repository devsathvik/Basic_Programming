#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//===== Declare Imports here if required =====


//===== Declare Global Variables / Functions here if required =====


int main() {
    int n;

    scanf("%d", &n);
    getchar();

    //===== Declare Local Variables / Functions here if required =====


    char **lines = (char **)malloc(n * sizeof(char *));

    for (int i = 0; i < n; i++) {
        lines[i] = (char *)malloc(256 * sizeof(char));

        fgets(lines[i], 256, stdin);

        lines[i][strcspn(lines[i], "\n")] = 0;
    }

    //===== Write Your Logic Here =====
    for(int i = 0 ; i < n ; i++ ){
        char*p = lines[i];
        char* end;
        long value = strtol(p , &end , 10);
        int first = 1;
        while(end != p){
            if(!first){
                printf(" ");
            }
            printf("%ld",value);
            first = 0;


            p = end;
            value = strtol(p , &end , 10);
        }
        printf("\n");
    }

    for (int i = 0; i < n; i++) {
        free(lines[i]);
    }

    free(lines);

    return 0;
}