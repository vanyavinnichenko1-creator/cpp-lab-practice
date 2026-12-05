#include <iostream>

int calculate(int x, int y, char op) {
  switch (op) {
    case '+':
      return x + y;
    case '-':
      return x - y;
    case '*':
      return x * y;
    case '/':
      return x / y;
    case '%':
      return x % y;
    default:
      std::cout << "Invalid operator" << std::endl;
      return 0;
  }
}
int main() {
  std::cout << "Enter  two numbers: ";
  int x, y;
  std::cin >> x >> y;

  std::cout << "Enter an operator (+, -, *, /, %): ";
  char op;
  std::cin >> op;

  std::cout << x << " " << op << " " << y << " = " << calculate(x, y, op)
            << std::endl;
  return 0;
}
