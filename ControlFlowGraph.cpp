#include <iostream>
void process(int x) {
    std::cout << x << '\n';
    if (x > 0) {
        std::cout << "Positive\n";
    } else if (x < 0) {
        std::cout << "Negative\n";
    } else {
        std::cout << "Nol\n";
    }
}
int main() {
    int number;
    std::cout << "Masukkan Angka: ";
    std::cin >> number;
    process(number);
    return 0;
}