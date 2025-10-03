#include <iostream>
#include <string>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
bool isPalindrome(string a) {
    for (int i = 0; i < a.length()/2; i++) {
        if (a[i] != a[a.length() - 1]) {
            return false;
        }
    }
    return true;
}
void evenPalindrome() {
    int counter = 0;
    int n=1;
    while (counter <= 50) {
        if (n % 2 == 0 and isPalindrome(to_string(n))){
            cout << to_string(n) << " ";
            counter++;
            if (counter % 5 == 0) {
                cout << endl;
            }
        }
        n++;

    }
}

int main() {
    evenPalindrome();
}