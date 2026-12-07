
#include <iostream>

using namespace std;

int main() {
  double firstNumber;
  double secondNumber;
  double calculationResult;
  char operationSymbol;
  bool isCalculationValid;

  cout << "Enter first number: ";
  cin >> firstNumber;
  cout << "Enter operation (+, -, *, /): ";
  cin >> operationSymbol;
  cout << "Enter second number: ";
  cin >> secondNumber;

  isCalculationValid = true;
  if (operationSymbol == '+') {
    calculationResult = firstNumber + secondNumber;
  } else if (operationSymbol == '-') {
    calculationResult = firstNumber - secondNumber;
  } else if (operationSymbol == '*') {
    calculationResult = firstNumber * secondNumber;
  } else if (operationSymbol == '/') {
    if (secondNumber == 0.0) {
      cout << "Error: division by zero!" << endl;
      isCalculationValid = false;
    } else {
      calculationResult = firstNumber / secondNumber;
    }
  } else {
    cout << "Error: invalid operation!" << endl;
    isCalculationValid = false;
  }

  if (isCalculationValid) {
    cout << "Result: " << calculationResult << endl;
  }

  return 0;
}
