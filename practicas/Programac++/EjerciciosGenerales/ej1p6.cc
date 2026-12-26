#include <iostream>

int main() {
  int num1, num2;
  
  std::cout << "Ingrese un número entero: ";
  std::cin >> num1;

  std::cout << "Ingrese otro número entero: ";
  std::cin >> num2;

  if (num2 == 0) {
    std::cout << "No se puede dividir entre 0." << std::endl;
} else {
    if (num1 % num2 == 0) {
      std::cout << num1 << " es divisible entre " << num2 << std::endl;
} else {
      std::cout << num1 << " no es divisible entre " << num2 << std::endl;
   }
}
return 0;
}
 
