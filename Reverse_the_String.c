#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* reverseWord(char* s) {
    //===== Write Your Logic Here =====
    int left = 0;
    int right = strlen(s) - 1;

    while(left < right){
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }
    return s;
}

int main() {
    char* s = (char*)malloc(100005);
    if (fgets(s, 100005, stdin) != NULL) {
        s[strcspn(s, "\n")] = '\0';
    }
    printf("%s\n", reverseWord(s));
    free(s);
    return 0;
}