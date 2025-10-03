#include <iostream>
#include <cmath>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
double futureInvestmentValue(double investmentAmount, double monthlyInterestRate, int years) {
    double futureInvestmentValue = investmentAmount * pow((1+monthlyInterestRate),years*12);
    return futureInvestmentValue;
}
int main() {
    double investmentAmount;
    double monthlyInterestRate;
    cin >> investmentAmount >> monthlyInterestRate;
    monthlyInterestRate = monthlyInterestRate / 100;
    int years = 30;
    for (int i = 1; i <= years; i++) {
        cout << "Year " << i << ": " << futureInvestmentValue(investmentAmount, monthlyInterestRate, i) << endl;
    }
    return 0;
}