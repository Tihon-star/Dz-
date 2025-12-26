#include <iostream>

int main()
 {
  int integer{};
   std::cout << "Введите число: ";
   std::cin >> integer;
   std::cout << "Вы ввели число: " << integer << std::endl;
   std::cout << std::endl;
   std::string word;
   std::cout << "Введите слово: ";
   std::cin >> word;
   std::cout << "Вы ввели слово: " << word << std::endl;

   return EXIT_SUCCESS;
 } 