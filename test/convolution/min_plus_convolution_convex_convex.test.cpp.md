---
data:
  _extendedDependsOn:
  - icon: ':heavy_check_mark:'
    path: convolution/min_plus_convolution_convex_convex.hpp
    title: convolution/min_plus_convolution_convex_convex.hpp
  _extendedRequiredBy: []
  _extendedVerifiedWith: []
  _isVerificationFailed: false
  _pathExtension: cpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    '*NOT_SPECIAL_COMMENTS*': ''
    PROBLEM: https://judge.yosupo.jp/problem/min_plus_convolution_convex_convex
    links:
    - https://judge.yosupo.jp/problem/min_plus_convolution_convex_convex
  bundledCode: "#line 1 \"test/convolution/min_plus_convolution_convex_convex.test.cpp\"\
    \n#define PROBLEM \"https://judge.yosupo.jp/problem/min_plus_convolution_convex_convex\"\
    \n\n#line 1 \"convolution/min_plus_convolution_convex_convex.hpp\"\n\n\n\n#include\
    \ <cassert>\n#include <vector>\n\n// min-plus convolution: c[k] = min_{k = i +\
    \ j}(a[i] + b[j])\n// convex: a[i + 1] - a[i] <= a[i + 2] - a[i + 1]\n// any sequence\
    \ of length <= 2 is convex\n// if both a and b are convex, c = a * b is also convex\n\
    // O(n + m)\ntemplate <typename T>\nstd::vector<T> min_plus_convolution_convex_convex(const\
    \ std::vector<T> &a,\n                                                  const\
    \ std::vector<T> &b) {\n    auto n = int(a.size());\n    auto m = int(b.size());\n\
    \    if (n == 0 || m == 0) {\n        return {};\n    }\n    for (int i = 0; i\
    \ < n - 2; ++i) {\n        assert(a[i + 1] - a[i] <= a[i + 2] - a[i + 1]);\n \
    \   }\n    for (int j = 0; j < m - 2; ++j) {\n        assert(b[j + 1] - b[j] <=\
    \ b[j + 2] - b[j + 1]);\n    }\n    std::vector<T> c(n + m - 1);\n    for (auto\
    \ i = 0, j = 0; i + j < n + m - 1;) {\n        c[i + j] = a[i] + b[j];\n     \
    \   if (j == m - 1 || (i < n - 1 && a[i + 1] - a[i] < b[j + 1] - b[j])) {\n  \
    \          ++i;\n        } else {\n            ++j;\n        }\n    }\n    return\
    \ c;\n}\n\n\n#line 4 \"test/convolution/min_plus_convolution_convex_convex.test.cpp\"\
    \n#include <bits/stdc++.h>\n\nint main() {\n    std::cin.tie(0)->sync_with_stdio(0);\n\
    \    int N, M;\n    std::cin >> N >> M;\n    std::vector<int> A(N), B(M);\n  \
    \  for (auto &a : A) {\n        std::cin >> a;\n    }\n    for (auto &b : B) {\n\
    \        std::cin >> b;\n    }\n    auto C = min_plus_convolution_convex_convex(A,\
    \ B);\n    for (auto c : C) {\n        std::cout << c << \" \";\n    }\n}\n"
  code: "#define PROBLEM \"https://judge.yosupo.jp/problem/min_plus_convolution_convex_convex\"\
    \n\n#include \"convolution/min_plus_convolution_convex_convex.hpp\"\n#include\
    \ <bits/stdc++.h>\n\nint main() {\n    std::cin.tie(0)->sync_with_stdio(0);\n\
    \    int N, M;\n    std::cin >> N >> M;\n    std::vector<int> A(N), B(M);\n  \
    \  for (auto &a : A) {\n        std::cin >> a;\n    }\n    for (auto &b : B) {\n\
    \        std::cin >> b;\n    }\n    auto C = min_plus_convolution_convex_convex(A,\
    \ B);\n    for (auto c : C) {\n        std::cout << c << \" \";\n    }\n}\n"
  dependsOn:
  - convolution/min_plus_convolution_convex_convex.hpp
  isVerificationFile: true
  path: test/convolution/min_plus_convolution_convex_convex.test.cpp
  requiredBy: []
  timestamp: '2026-12-06 12:13:15+00:00'
  verificationStatus: TEST_ACCEPTED
  verifiedWith: []
documentation_of: test/convolution/min_plus_convolution_convex_convex.test.cpp
layout: document
redirect_from:
- /verify/test/convolution/min_plus_convolution_convex_convex.test.cpp
- /verify/test/convolution/min_plus_convolution_convex_convex.test.cpp.html
title: test/convolution/min_plus_convolution_convex_convex.test.cpp
---
