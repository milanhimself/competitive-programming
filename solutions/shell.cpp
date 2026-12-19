#include <algorithm>
#include <array>
#include <iostream>

int main() {
    int n;
    if (!(std::cin >> n) || n < 0) return 1;
    std::array<int, 3> shell{0, 1, 2}, score{};
    for (int i = 0; i < n; ++i) {
        int a, b, guess;
        std::cin >> a >> b >> guess;
        std::swap(shell[a - 1], shell[b - 1]);
        ++score[shell[guess - 1]];
    }
    std::cout << *std::max_element(score.begin(), score.end()) << '\n';
}
