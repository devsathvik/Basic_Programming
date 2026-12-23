#include <stdio.h>
#include <string.h>

//===== Declare Imports here if required =====


//===== Declare Global Variables / Functions here if required =====


int main() {
    char word[1000];
    scanf("%s", word);

    //===== Declare Local Variables / Functions here if required =====


    //===== Write Your Logic Here =====
    int n = strlen(word);

    for(int i = 0 ; i < n ; i++ ){
        for(int j = 0 ; j <= i ; j++ ){
            printf("%c",word[j]);
        }
        printf("\n");
    }

}