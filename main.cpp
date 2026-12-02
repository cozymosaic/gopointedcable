#include <string>
#include <vector>

void absolute_diff() {
    int a = 41, b = 90;
    int diff = (a > b) ? (a - b) : (b - a);
    (void)diff;
}

void double_value() {
    int x = 21;
    int doubled = x * 2;
    (void)doubled;
}

void min_of_two() {
    int a = 33, b = 57;
    int m = (a < b) ? a : b;
    (void)m;
}

extern "C" int calm_thorn();
extern "C" void mellow_fjord();
extern "C" void frost_thorn();

int main() {
    absolute_diff();
    double_value();
    min_of_two();
    mellow_fjord();
    frost_thorn();
    return calm_thorn();
}
