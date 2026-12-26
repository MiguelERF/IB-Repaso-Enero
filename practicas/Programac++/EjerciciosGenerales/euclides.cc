#include <iostream>

int MaximoComunDivisor(int a, int b) {
  int r;
  while (a % b != 0) {
    r = a % b;
    a = b;
    b = r;
  }
  return b;
}
int main() {
  int a, b;

  std::cout << "Ingrese el primer número: ";
  std::cin >> a;
  std::cout << "Ingrese el segundo número: ";
  std::cin >> b;

  if (a <= 0 || b <= 0) {
    std::cout << "Porfavor, ingrese solo enteros positivos." << std::endl;
    return 1;
  }

  int mcd = MaximoComunDivisor(a, b);

  std::cout << "El MCD de " << a << " y " << b << " es: " << mcd << std::endl;

  return 0;
}


