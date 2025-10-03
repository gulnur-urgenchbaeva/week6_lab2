#include <cstdlib>
#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
void printMatrix(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cout << 0+(rand()%(1000-0+1)) << " ";
        }
        cout << endl;
    }
}
int main() {
    int n;
    cin >> n;
    printMatrix(n);
    return 0;
}