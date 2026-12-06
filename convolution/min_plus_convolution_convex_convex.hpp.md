---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/convolution/min_plus_convolution_convex_convex.test.cpp
    title: test/convolution/min_plus_convolution_convex_convex.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links: []
  bundledCode: "#line 1 \"convolution/min_plus_convolution_convex_convex.hpp\"\n\n\
    \n\n#include <cassert>\n#include <vector>\n\n// min-plus convolution: c[k] = min_{k\
    \ = i + j}(a[i] + b[j])\n// convex: a[i + 1] - a[i] <= a[i + 2] - a[i + 1]\n//\
    \ any sequence of length <= 2 is convex\n// if both a and b are convex, c = a\
    \ * b is also convex\n// O(n + m)\ntemplate <typename T>\nstd::vector<T> min_plus_convolution_convex_convex(const\
    \ std::vector<T> &a,\n                                                  const\
    \ std::vector<T> &b) {\n    auto n = int(a.size());\n    auto m = int(b.size());\n\
    \    if (n == 0 || m == 0) {\n        return {};\n    }\n    for (int i = 0; i\
    \ < n - 2; ++i) {\n        assert(a[i + 1] - a[i] <= a[i + 2] - a[i + 1]);\n \
    \   }\n    for (int j = 0; j < m - 2; ++j) {\n        assert(b[j + 1] - b[j] <=\
    \ b[j + 2] - b[j + 1]);\n    }\n    std::vector<T> c(n + m - 1);\n    for (auto\
    \ i = 0, j = 0; i + j < n + m - 1;) {\n        c[i + j] = a[i] + b[j];\n     \
    \   if (j == m - 1 || (i < n - 1 && a[i + 1] - a[i] < b[j + 1] - b[j])) {\n  \
    \          ++i;\n        } else {\n            ++j;\n        }\n    }\n    return\
    \ c;\n}\n\n\n"
  code: "#ifndef MIN_PLUS_CONVOLUTION_CONVEX_CONVEX_HPP\n#define MIN_PLUS_CONVOLUTION_CONVEX_CONVEX_HPP\n\
    \n#include <cassert>\n#include <vector>\n\n// min-plus convolution: c[k] = min_{k\
    \ = i + j}(a[i] + b[j])\n// convex: a[i + 1] - a[i] <= a[i + 2] - a[i + 1]\n//\
    \ any sequence of length <= 2 is convex\n// if both a and b are convex, c = a\
    \ * b is also convex\n// O(n + m)\ntemplate <typename T>\nstd::vector<T> min_plus_convolution_convex_convex(const\
    \ std::vector<T> &a,\n                                                  const\
    \ std::vector<T> &b) {\n    auto n = int(a.size());\n    auto m = int(b.size());\n\
    \    if (n == 0 || m == 0) {\n        return {};\n    }\n    for (int i = 0; i\
    \ < n - 2; ++i) {\n        assert(a[i + 1] - a[i] <= a[i + 2] - a[i + 1]);\n \
    \   }\n    for (int j = 0; j < m - 2; ++j) {\n        assert(b[j + 1] - b[j] <=\
    \ b[j + 2] - b[j + 1]);\n    }\n    std::vector<T> c(n + m - 1);\n    for (auto\
    \ i = 0, j = 0; i + j < n + m - 1;) {\n        c[i + j] = a[i] + b[j];\n     \
    \   if (j == m - 1 || (i < n - 1 && a[i + 1] - a[i] < b[j + 1] - b[j])) {\n  \
    \          ++i;\n        } else {\n            ++j;\n        }\n    }\n    return\
    \ c;\n}\n\n#endif // MIN_PLUS_CONVOLUTION_CONVEX_CONVEX_HPP\n"
  dependsOn: []
  isVerificationFile: false
  path: convolution/min_plus_convolution_convex_convex.hpp
  requiredBy: []
  timestamp: '2026-12-06 12:13:15+00:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/convolution/min_plus_convolution_convex_convex.test.cpp
documentation_of: convolution/min_plus_convolution_convex_convex.hpp
layout: document
redirect_from:
- /library/convolution/min_plus_convolution_convex_convex.hpp
- /library/convolution/min_plus_convolution_convex_convex.hpp.html
title: convolution/min_plus_convolution_convex_convex.hpp
---
