#include <iostream>
#include <string>

int main() {
  // Write code here 💖
 std::cout << "====================\n";
 std::cout << "Simple Calculator 🧮\n";
 std::cout << "====================\n";

 std::cout << "Enter first number: ";
 double a;
 std::cin >> a;
 std::cout << "Enter operation (+, -, *, /): ";
 std::string op;
 std::cin >> op;
 std::cout << "Enter second number: ";
 double b;
 std::cin >> b;

 if (op == "+") {
   std::cout << "Result: " << a + b;
 }
 else if (op == "-") {
   std::cout << "Result: " << a - b;
 }
 else if (op == "*") {
   std::cout << "Result: " << a * b;
 }
 else if (op == "/") {
   std::cout << "Result: " << a / b;
 }
 else if (op != "+" || op != "-" || op != "*" || op != "/") {
   std::cout << "You have entered an invalid operation";
 }
}
