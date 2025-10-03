#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int numberOfDaysInFebruary(int year) {
    if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0) {
        return 29;
    }
    else {
        return 28;
    }
}
int main() {
    int year = 1985;
    for (int i = 1; i <=3; i++) {
        cout << "Number of days in Feb in year " << year << " is " << numberOfDaysInFebruary(year) << endl;
        year = year - 1;
    }
    return 0;
}