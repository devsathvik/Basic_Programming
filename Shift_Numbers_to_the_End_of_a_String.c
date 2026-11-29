#include <stdio.h>
#include <string.h>
#include <ctype.h>

//===== Declare Imports here if required =====


//===== Declare Global Variables / Functions here if required =====


int main() {
    char A[100001];
    scanf("%s", A);

    //===== Declare Local Variables / Functions here if required =====


    char letters[100001];
    char digits[100001];
    int letter_index = 0;
    int digit_index = 0;


    //===== Write Your Logic Here =====
    for(int i = 0 ; A[i] != '\0' ; i++ ){
        if(isdigit(A[i])){
            digits[digit_index++] = A[i];
        }
        else{
            letters[letter_index++] = A[i];
        }
    }

    letters[letter_index] = '\0';
    digits[digit_index] = '\0';

    printf("%s%s",letters,digits);

}