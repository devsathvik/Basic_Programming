#include <stdio.h>

int isPrime(int n);
int countPrimes(int a, int b);
int sumOfPrimes(int a, int b);

//===== Write Your Logic Here =====
isPrime(n){
    if(n <= 1){
        return 0;
    }
    else{
        int prime = 1;
        for(int i = 2 ; i <= n / 2 ; i++ ){
            if(n % i == 0){
                prime = 0;
                break;
            }
        }
        return prime;
    }
    
}
countPrimes(a , b){
    int count = 0;
    for(int i = a ; i <= b ; i++ ){
        if(isPrime(i) == 1){
            count++;
        }
    }
    return count;
}

sumOfPrimes(a , b){
    int sum = 0;
    for(int i = a ; i <= b ; i++ ){
        if(isPrime(i) == 1){
            sum += i;
        }
    }
    return sum;
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    printf("%d %d\n", countPrimes(a, b), sumOfPrimes(a, b));

    return 0;
}