#include <iostream>
#include <algorithm> 

int main() {

    int num1, num2;

    std::cout << "Введіть перше ціле число: ";
    std::cin >> num1;
    std::cout << "Введіть друге ціле число: ";
    std::cin >> num2;

    int start = std::min(num1, num2);
    int end = std::max(num1, num2);

    long long sum = 0;

    for (int i = start; i <= end; ++i) {
        
        if (i % 2 == 0) {            
            sum += i; 
        }
    }

    std::cout << "\nСума всіх парних чисел в діапазоні від " << start << " до " << end << " включно: " << sum << std::endl;

    return 0;
}