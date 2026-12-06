#define PROBLEM "https://judge.yosupo.jp/problem/min_plus_convolution_convex_convex"

#include "convolution/max_plus_convolution_concave_concave.hpp"
#include <bits/stdc++.h>

int main() {
    std::cin.tie(0)->sync_with_stdio(0);
    int N, M;
    std::cin >> N >> M;
    std::vector<int> A(N), B(M);
    for (auto &a : A) {
        std::cin >> a;
        a = -a;
    }
    for (auto &b : B) {
        std::cin >> b;
        b = -b;
    }
    auto C = max_plus_convolution_concave_concave(A, B);
    for (auto c : C) {
        std::cout << -c << " ";
    }
}
