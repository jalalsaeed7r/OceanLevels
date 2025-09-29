#include <iostream>
using namespace std;

int main() {
    const double riseRate = 1.5; // mm per year

    cout << "Ocean level rise projections:\n";
    cout << "After 5 years: " << 5 * riseRate << " mm\n";
    cout << "After 7 years: " << 7 * riseRate << " mm\n";
    cout << "After 10 years: " << 10 * riseRate << " mm\n";

    return 0;
}
