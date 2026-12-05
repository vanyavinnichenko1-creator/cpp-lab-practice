#include <iostream>
#include <string>

using namespace std;
int main() {
  const std::string names[] = {"Sasha",    "Ivan", "John", "Orlando",
                               "Leonardo", "Nina", "Anton"};

  cout << "Enter a name:";
  std::string username;
  std::cin >> username;

  bool found = false;
  for (const auto& name : names)
    if (name == username) {
      found = true;
      break;
    }
  if (found) {
    cout << username << " is in the list." << std::endl;
  } else {
    cout << username << " is not in the list." << std::endl;
  }
  return 0;
}