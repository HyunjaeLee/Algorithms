#ifndef MAX_PLUS_CONVOLUTION_CONCAVE_CONCAVE_HPP
#define MAX_PLUS_CONVOLUTION_CONCAVE_CONCAVE_HPP

#include <cassert>
#include <vector>

// max-plus convolution: c[k] = max_{k = i + j}(a[i] + b[j])
// concave: a[i + 1] - a[i] >= a[i + 2] - a[i + 1]
// any sequence of length <= 2 is concave
// if both a and b are concave, c = a * b is also concave
// O(n + m)
template <typename T>
std::vector<T> max_plus_convolution_concave_concave(const std::vector<T> &a,
                                                    const std::vector<T> &b) {
    auto n = int(a.size());
    auto m = int(b.size());
    if (n == 0 || m == 0) {
        return {};
    }
    for (int i = 0; i < n - 2; ++i) {
        assert(a[i + 1] - a[i] >= a[i + 2] - a[i + 1]);
    }
    for (int j = 0; j < m - 2; ++j) {
        assert(b[j + 1] - b[j] >= b[j + 2] - b[j + 1]);
    }
    std::vector<T> c(n + m - 1);
    for (auto i = 0, j = 0; i + j < n + m - 1;) {
        c[i + j] = a[i] + b[j];
        if (j == m - 1 || (i < n - 1 && a[i + 1] - a[i] > b[j + 1] - b[j])) {
            ++i;
        } else {
            ++j;
        }
    }
    return c;
}

#endif // MAX_PLUS_CONVOLUTION_CONCAVE_CONCAVE_HPP