#include <iostream>
#include <cstring> 

int main() {
    setlocale(LC_ALL, "uk_UA.UTF-8");
    
    const char* text = "Привіт";

    size_t length = strlen(text);

    std::cout << "Задана строка: \"" << text << "\"" << std::endl;
    std::cout << "Її довжина: " << length << " символів." << std::endl;

    return 0;
}