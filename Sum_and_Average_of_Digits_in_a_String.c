#include <stdio.h>
#include <stdlib.h>

//===== Declare Imports here if required =====


//===== Declare Global Variables / Functions here if required =====


int main() {
    char *s = NULL;
    size_t len = 0;
    ssize_t read;

    read = getline(&s, &len, stdin);

    //===== Declare Local Variables / Functions here if required =====


    int sum = 0;
    int count = 0;
    float average = 0.0;


    //===== Write Your Logic Here =====
    for(int i = 0 ; s[i] != '\0' ; i++ ){
        if(s[i] >= '0' && s[i] <= '9'){
            sum += s[i] - '0';
            count++;
        }
    }

    if(count > 0){
        average = (float)sum/count;
    }

    printf("%d\n%.1f",sum,average);

}