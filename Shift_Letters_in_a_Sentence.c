#include <stdio.h>
#include <string.h>

//===== Declare Imports here if required =====


//===== Declare Global Variables / Functions here if required =====


int main() {
    char s[1000];
    fgets(s, sizeof(s), stdin);

    size_t len = strlen(s);
    if (len > 0 && s[len - 1] == '\n') {
        s[len - 1] = '\0';
    }

    //===== Declare Local Variables / Functions here if required =====


    //===== Write Your Logic Here =====
    for(int i = 0 ; s[i] != '\0' ; i++ ){
        if(s[i] >= 'a' && s[i] <= 'z'){
            s[i] = (s[i] - 'a' + 1) % 26 + 'a';
        }
        else if(s[i] >= 'A' && s[i] <= 'Z'){
            s[i] = (s[i] - 'A' + 1) % 26 + 'A';
        }
    }

    printf("%s",s);

}