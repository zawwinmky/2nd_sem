// Not good, but working version to find the N prime numbers

#include <iostream>
#include <cstdio>

bool isPrime(int number);

int main(){
    int number;
    std::cout << "Enter the number of prime numbers: ";
    std::cin >> number;
    std::cin.ignore();
    int i{0};
    int prime{2};
    while (i<number){
        if(isPrime(prime)) {
            printf("%i Prime no: %i\n", i+1, prime);
            i++;
        }
        prime++;
    }
    return 0;
}


bool isPrime(int number){
    if (number == 2) return true;
    for (int i = 2; i < number; i++){
        if (number % i == 0) return false;
    }
    return true;
}
