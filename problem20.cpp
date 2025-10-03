#include <iostream>
#include <string>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
string convertMillis(long millis) {
    int seconds = millis / 1000;
    int minutes = seconds / 60;
    int hours = minutes / 60;

    return to_string(hours) + ":" + to_string(minutes) + ":" + to_string(seconds);
}
int main() {
    cout << convertMillis(555550000) << endl;
    return 0;
}