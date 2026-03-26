#include <iostream>
#include <sstream>
#include <stdexcept>
#include <cassert>
#include <cmath>
class Calculator {
public:
    static int add(int a, int b) {
        return a + b; }
    static int subtract(int a, int b) {
        return a - b; }
    static int multiply(int a, int b) {
        return a * b; }
    static double divide(int a, int b) {
        if (b == 0) {
        throw std::invalid_argument("Dibagi dengan nol");}
        return static_cast<double>(a) / b;} };
void runTests() {
assert(Calculator::add(2, 3) == 5);
    assert(Calculator::add(-1, 1) == 0);
    assert(Calculator::add(-2, -3) == -5);
    assert(Calculator::subtract(5, 3) == 2);
    assert(Calculator::subtract(0, 0) == 0);
    assert(Calculator::subtract(-2, -3) == 1);
    assert(Calculator::multiply(4, 3) == 12);
    assert(Calculator::multiply(0, 5) == 0);
    assert(Calculator::multiply(-4, -5) == 20);
    assert(Calculator::multiply(-3, 6) == -18);
    assert(Calculator::divide(10, 2) == 5.0);
    assert(Calculator::divide(7, 3) == 2.3333333333333335);
    assert(Calculator::divide(8, -3) == -2.6666666666666665);
    try {
        Calculator::divide(1, 0);
        assert(false); // seharusnya tidak mencapai titik ini
    } catch (const std::invalid_argument& e) {
        assert(true); } }
int main() {
    runTests();
    std::cout << "Semua tes lulus!" << std::endl;
    return 0;}