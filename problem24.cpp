#include <iostream>
#include <cmath>
#include <math.h>
#include <iomanip>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
bool isPrime(int number) {
    if (number <= 1) {
        return false;
    }
    for (int i = 2; i <= sqrt(number); i++) {
        if (number % i == 0) {
            return false;
        }
    }
    return true;
}
int reverseNumber(int number) {
    int reverseNumber = 0;
    while (number > 0) {
        int digit = number % 10;
        reverseNumber = reverseNumber * 10 + digit;
        number = number / 10;
    }
    return reverseNumber;
}
bool isPalindrome(int number) {
    int reversedNumber = reverseNumber(number);
    if (reversedNumber == number) {
        return true;
    }
    else {
        return false;
    }
}

int main() {
    int count = 0;
    int n=10;
    int col=0;
    while (count<100) {
        if ((isPrime(n)&&isPrime(reverseNumber(n))&&!isPalindrome(n))) {
            cout <<n;
            col++;
            count++;
            if (count%10==0) {
                cout << endl;
            }
            else {
                cout << setw(8);
            }
        }
        n++;
    }
    return 0;
}