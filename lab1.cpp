#include <iostream>
using namespace std;
class InvalidOperatorException {
char op;
public:
InvalidOperatorException(char op) : op(op) {}
const char* what() const {
return "Invalid operator."; }
char getOperator() const {
return op; }
};
class DivisionByZeroException {
public:
const char* what() const {
return "Division by zero is not allowed."; }
};
int calculate(int num1, int num2, char op) {
switch (op) {
case '+': return num1 + num2;
case '-': return num1 - num2;
case '*': return num1 * num2;
case '/':
if (num2 == 0) throw DivisionByZeroException();
return num1 / num2;
default:
throw InvalidOperatorException(op); }
}
int main() {
int a, b;
char op;
cout << "Enter first number: ";
cin >> a;
cout << "Enter operator (+, -, *, /): "; 85

cin >> op;
cout << "Enter second number: ";
cin >> b;
try {
int result = calculate(a, b, op);
cout << "Result: " << result << endl;
} catch (const InvalidOperatorException& e) {
cout << "Error: " << e.what() << " -> '" << e.getOperator() << "' is not supported." << endl;
} catch (const DivisionByZeroException& e) {
cout << "Error: " << e.what() << endl;
} catch (...) {
cout << "An unknown error occurred." << endl;}
return 0;
}
