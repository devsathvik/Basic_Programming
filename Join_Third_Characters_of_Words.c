#include <stdio.h>
#include <string.h>

//===== Declare Imports here if required =====


//===== Declare Global Variables / Functions here if required =====


int main() {
    char line[1000];
    fgets(line, sizeof(line), stdin);
    if (line[strlen(line) - 1] == '\n') {
        line[strlen(line) - 1] = '\0';
    }

    //===== Declare Local Variables / Functions here if required =====


    char *word;
    char *rest = line;
    int first = 1;

    //===== Write Your Logic Here =====
    while((word = strtok_r(rest, " ",&rest))){
        if(strlen(word) >= 3){
            if(!first){
                printf(",");
            }
            printf("%c",word[2]);
            first = 0;
        }
    }

}