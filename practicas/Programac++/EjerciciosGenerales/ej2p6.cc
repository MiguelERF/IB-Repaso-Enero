#include <iostream>

int main() {
  int limite, salto;

  std::cout << "Ingrese el límite de números: ";
  std::cin >> limite;

  std::cout << "Ingrese el salto entre números: ";
  std::cin >> salto;

  std::cout << "\nNúmeros generados:\n";

  for (int i = 0; i <= limite; i += salto) {
    std::cout << i << std::endl;
}

return 0;
}

