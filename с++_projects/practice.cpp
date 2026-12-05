#include <iostream>

bool applyDiscount(double& price, const int* discount) {
  if (discount == nullptr || *discount <= 0) {
    return false;  // No discount applied
  }
  {
    return false;  // No discount applied
  }
  if (discount != nullptr) {
    price -= price * (*discount / 100.0);  // Apply discount
    return true;                           // Discount applied
  }
  return false;  // No discount applied
}
int main() {
  double itemPrice = 500.0;
  int vipCard = 20;  // 20% знижки

  if (!applyDiscount(itemPrice, nullptr)) {
    std::cout << "Картки немає. Ціна: " << itemPrice
              << '\n';  // Має вивести 500
  }

  if (applyDiscount(itemPrice, &vipCard)) {
    std::cout << "Знижка спрацювала! Нова ціна: " << itemPrice
              << '\n';  // Має вивести 400
  }

  return 0;
}