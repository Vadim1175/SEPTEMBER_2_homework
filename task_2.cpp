#include <iostream>

int main() {
    setlocale(LC_ALL, "uk_UA.UTF-8");

    double number;
    std::cout << "Введіть будь-яке число (ціле або дробове): ";
    std::cin >> number;

    if (number > 0) {
        std::cout << "Число " << number << " є додатнім." << std::endl;
    } 
    else if (number < 0) {
       
        std::cout << "Число " << number << " є від'ємним." << std::endl;
    } 
    else {
        
        std::cout << "Ви ввели нуль." << std::endl;
    }

    return 0;
}