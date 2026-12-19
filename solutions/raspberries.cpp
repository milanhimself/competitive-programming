#include <algorithm>
#include <iostream>

int main() {
    int cases;
    if (!(std::cin >> cases) || cases < 0) return 1;
    while (cases--) {
        int n, k;
        std::cin >> n >> k;
        int best = k, evens = 0;
        for (int i = 0; i < n; ++i) {
            int x;
            std::cin >> x;
            evens += (x % 2 == 0);
            best = std::min(best, (k - x % k) % k);
        }
        if (k == 4 && n >= 2) best = std::min(best, std::max(0, 2 - evens));
        std::cout << best << '\n';
    }
}
