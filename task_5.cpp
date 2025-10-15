#include <iostream>
#include <vector>

int main() {
    setlocale(LC_ALL, "uk_UA.UTF-8");

   
    std::vector<int> sum_counts(28, 0);

    
    for (int i = 0; i <= 999; ++i) {
        int d1 = i / 100;       
        int d2 = (i / 10) % 10;  
        int d3 = i % 10;       
        
        int current_sum = d1 + d2 + d3;
        sum_counts[current_sum]++;
    }

    
    long long total_lucky_tickets = 0;
    for (int count : sum_counts) {
        total_lucky_tickets += (long long)count * count;
    }

    std::cout << "Оптимізований підрахунок:" << std::endl;
    std::cout << "Загальна кількість 'щасливих' квитків: " << total_lucky_tickets << std::endl;

    return 0;
}