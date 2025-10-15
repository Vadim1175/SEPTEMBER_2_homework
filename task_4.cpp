#include <iostream>
#include <string> 

int main() {
    setlocale(LC_ALL, "uk_UA.UTF-8");

    int integer_value = 1024;
    double double_value = 25.53;
    
    std::string string_from_int = std::to_string(integer_value);
    std::string string_from_double = std::to_string(double_value);
    
    std::cout << "Число " << integer_value << " після конвертації в строку: \"" << string_from_int << "\"" << std::endl;
    std::cout << "Число " << double_value << " після конвертації в строку: \"" << string_from_double << "\"" << std::endl;
    
    std::string final_message = "Ціле число - " + string_from_int + ", а дробове - " + string_from_double + ".";
    std::cout << final_message << std::endl;
    
    return 0;
}