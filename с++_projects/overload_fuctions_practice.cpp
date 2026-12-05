#include <iostream>
#include <string>
inline double calcTotal(double price, int count) { return price * count; }
void print(const std::string& label) { std::cout << label << std::endl; }
void print(int value) { std::cout << "Кількість: " << value << std::endl; }
void print(double value) { std::cout << "сума: " << value << std::endl; }

void print(float value) { std::cout << "float: " << value << std::endl; }

int mult(int a, int b) { return a * b; }
int mult(int a, int b, int c) { return a * b * c; }
int main() {
  print("Товар: зошит");
  int qty = 4;
  double price = 25.5;
  print(qty);
  double total = calcTotal(price, qty);
  print(total);

  std::cout << "Множення двох чисел: " << mult(2, 3) << std::endl;
  std::cout << "Множення трьох чисел: " << mult(2, 3, 4) << std::endl;

  print(3.14f);

  return 0;
}
