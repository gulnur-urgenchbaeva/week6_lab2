#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
void printASCII(char ch1, char ch2, int numberPerLine) {
    int counter = 0;
    for (int i = (int)ch1; i <= (int)ch2; i++) {
        cout << i << " ";
        counter++;
        if (counter % numberPerLine == 0) {
            cout << endl;
        }
    }
}
int main() {
    char ch1 = 'a';
    char ch2 = 'm';
    int numberPerLine = 6;
    printASCII(ch1, ch2, numberPerLine);
    return 0;
}