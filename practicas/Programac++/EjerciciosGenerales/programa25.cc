#include <iostream>
#include <string>
#include <vector>

int main () {
  std::string ToString(const std::vector<int>& vector) {
    std::string resultado = "{";
    for (size_t i = 0; i < vector.size(); ++i) {
    if (i != std::to_string(vector[i]));
      resultado += ", ";

