#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>

int main() {
    int n;
    long long d;
    if (!(std::cin >> n >> d) || n < 0 || d <= 0) return 1;
    std::vector<std::pair<int, int>> friends(n);
    for (auto& [money, points] : friends) std::cin >> money >> points;
    std::sort(friends.begin(), friends.end());

    long long current = 0, best = 0;
    for (int left = 0, right = 0; right < n; ++right) {
        current += friends[right].second;
        while (friends[right].first - friends[left].first >= d) {
            current -= friends[left++].second;
        }
        best = std::max(best, current);
    }
    std::cout << best << '\n';
}
