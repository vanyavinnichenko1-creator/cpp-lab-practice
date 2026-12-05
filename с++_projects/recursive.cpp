
#include <iostream>

void printBinaryDigits(unsigned int x) {
  // Умова завершення
  if (x == 0) return;

  // Рекурсія до наступного біта
  printBinaryDigits(x / 2);

  // Виводимо залишок (в зворотному порядку)
  std::cout << x % 2;
}
void printBinary(int x) {
  if (x == 0)
    std::cout << "0";
  else
    printBinaryDigits(static_cast<unsigned int>(x));
}

int main() {
  int x;
  std::cout << "Enter an integer: ";
  std::cin >> x;

  printBinary(x);
  std::cout << std::endl;
}