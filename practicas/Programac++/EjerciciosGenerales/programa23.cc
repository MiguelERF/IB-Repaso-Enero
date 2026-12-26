#include <iostream>
#include <cmath>

int Factorial(int n) {
  int result = 1;
  for (int i = 1; i <= n; i++) {
    result *= i;
}
return result;
}

int main() {
  int number;

std::cout << "Insert a positive integer number N: ";
std::cin >> number;

std::cout << "\nFactoriales del 1 al " << number << ":\n";

for (int i = 1; i <= number; i++) {
  std::cout << i << "! = " << Factorial(i) << std::endl;
}

return 0;
} 
