#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
void displaySortedNumber(double a, double b, double c) {
    double first;
    double second;
    double third;
    if (a>b && a>c && b>c) {
        first = a;
        second = b;
        third = c;
    }
    else if (a>b && a>c && c>b) {
        first = a;
        second = c;
        third = b;
    }
    if (b>a && b>c && a>c) {
        first = b;
        second = a;
        third = c;
    }
    else if (b>a && b>c && c>a) {
        first = b;
        second = c;
        third = a;
    }
    if (c>a && c>b && a>b) {
        first = c;
        second = a;
        third = b;
    }
    else if (c>a && c>b && b>a) {
        first = c;
        second = b;
        third = a;
    }
    cout << third << " " << second << " " << first << endl;
}
int main() {
    double a, b, c;
    cin >> a >> b >> c;
    displaySortedNumber(a, b, c);
}