#include <stdio.h>
#include <string.h>

//===== Declare Imports here if required =====


//===== Declare Global Variables / Functions here if required =====


int main() {
    char S[1000];
    char T[1000];
    scanf("%s", S);
    scanf("%s", T);

    //===== Declare Local Variables / Functions here if required =====


    //===== Write Your Logic Here =====
    int i = 0 , j = 0 ; 
    int n = strlen(S);
    int m = strlen(T);

    while(i < n && j < m){
        if(S[i] == T[j]){
            j++;
        }
        i++;
    }

    if(j == m){
        printf("Yes");
    }
    else{
        printf("No");
    }

}