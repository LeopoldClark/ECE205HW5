// Purpose of program: Finds the previous and next prime numbers for a given prime number
// general purpouse is intended to take a prime number from user and compute previous and next prime numbers

// include libaries
#include <iostream> 
#include <vector>

// set standard namesapce
using namespace std;

// declare prime number class
class PrimeNumber {

    // private members of prime number class
    private:

        int primeNum;
        int prev;
        int next;

    // public members of prime number class
    public:

        PrimeNumber() { // default constructor

            primeNum = 1;

        }

        PrimeNumber (int prime) { // overload constructor with parameter

            getPrime(prime);

        }

        // member functions for prime number class
        void getPrime(int prime) { primeNum = prime; } // sets the prime number
        void computePrev(int prime); // computes the previous prime number
        void computeNext(int prime); // computes the next prime number
        void display(int prime); // displays the previous and next prime numbers

};

// main function
int main() {

    // test cases for prime number class
    // object declarations
    PrimeNumber p1(13);
    PrimeNumber p2(17);

    // displays results
    p1.display(13);
    p2.display(17);

    return 0;

}

// member functions for prime number class
// computes the previous prime number
void PrimeNumber::computePrev(int prime) {

    for (int i = prime - 1; i > 1; i--) { // iterates down 1 from the given prime number until finding previous prime number

        bool isPrime = true; // variable to check if number is prime

        for (int j = 2; j <= i / 2; j++) { // iterates from 2 to half of the prime number

            if (i % j == 0) { // if number is divisible by any number between 2 to half of number

                isPrime = false; // not prime
                break;

            }

        }

        if (isPrime == true) { // if number is prime

            prev = i; // sets previous prime number
            break;

        }

    }

}

// compute the next prime number
void PrimeNumber::computeNext(int prime) {

    for (int i = prime + 1; ; i++) { // iterate up 1 from given prime number until finding next prime number

        bool isPrime = true; // variable check if prime

        for (int j = 2; j <= i / 2; j++) { // iterate from 2 to half of number

            if (i % j == 0) { // if number is divisible by any number between 2 to half of number

                isPrime = false; // not prime
                break;

            }

        }

        if (isPrime) { // if number is prime

            next = i; // sets next prime number
            break;

        }

    }

}

// display function
void PrimeNumber::display(int prime) {

    PrimeNumber primeObj(prime); // creates prime number object with prime number
    primeObj.computePrev(prime); // computes previous prime number
    primeObj.computeNext(prime); // computes next prime number

    // print results
    cout << "\nPrevious Prime: " << primeObj.prev << endl;
    cout << "\nNext Prime: " << primeObj.next << "\n" << endl;

}