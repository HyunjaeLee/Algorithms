---
data:
  _extendedDependsOn: []
  _extendedRequiredBy: []
  _extendedVerifiedWith:
  - icon: ':heavy_check_mark:'
    path: test/convolution/max_plus_convolution_concave_concave.test.cpp
    title: test/convolution/max_plus_convolution_concave_concave.test.cpp
  _isVerificationFailed: false
  _pathExtension: hpp
  _verificationStatusIcon: ':heavy_check_mark:'
  attributes:
    links: []
  bundledCode: "#line 1 \"convolution/max_plus_convolution_concave_concave.hpp\"\n\
    \n\n\n#include <cassert>\n#include <vector>\n\n// max-plus convolution: c[k] =\
    \ max_{k = i + j}(a[i] + b[j])\n// concave: a[i + 1] - a[i] >= a[i + 2] - a[i\
    \ + 1]\n// any sequence of length <= 2 is concave\n// if both a and b are concave,\
    \ c = a * b is also concave\n// O(n + m)\ntemplate <typename T>\nstd::vector<T>\
    \ max_plus_convolution_concave_concave(const std::vector<T> &a,\n            \
    \                                        const std::vector<T> &b) {\n    auto\
    \ n = int(a.size());\n    auto m = int(b.size());\n    if (n == 0 || m == 0) {\n\
    \        return {};\n    }\n    for (int i = 0; i < n - 2; ++i) {\n        assert(a[i\
    \ + 1] - a[i] >= a[i + 2] - a[i + 1]);\n    }\n    for (int j = 0; j < m - 2;\
    \ ++j) {\n        assert(b[j + 1] - b[j] >= b[j + 2] - b[j + 1]);\n    }\n   \
    \ std::vector<T> c(n + m - 1);\n    for (auto i = 0, j = 0; i + j < n + m - 1;)\
    \ {\n        c[i + j] = a[i] + b[j];\n        if (j == m - 1 || (i < n - 1 &&\
    \ a[i + 1] - a[i] > b[j + 1] - b[j])) {\n            ++i;\n        } else {\n\
    \            ++j;\n        }\n    }\n    return c;\n}\n\n\n"
  code: "#ifndef MAX_PLUS_CONVOLUTION_CONCAVE_CONCAVE_HPP\n#define MAX_PLUS_CONVOLUTION_CONCAVE_CONCAVE_HPP\n\
    \n#include <cassert>\n#include <vector>\n\n// max-plus convolution: c[k] = max_{k\
    \ = i + j}(a[i] + b[j])\n// concave: a[i + 1] - a[i] >= a[i + 2] - a[i + 1]\n\
    // any sequence of length <= 2 is concave\n// if both a and b are concave, c =\
    \ a * b is also concave\n// O(n + m)\ntemplate <typename T>\nstd::vector<T> max_plus_convolution_concave_concave(const\
    \ std::vector<T> &a,\n                                                    const\
    \ std::vector<T> &b) {\n    auto n = int(a.size());\n    auto m = int(b.size());\n\
    \    if (n == 0 || m == 0) {\n        return {};\n    }\n    for (int i = 0; i\
    \ < n - 2; ++i) {\n        assert(a[i + 1] - a[i] >= a[i + 2] - a[i + 1]);\n \
    \   }\n    for (int j = 0; j < m - 2; ++j) {\n        assert(b[j + 1] - b[j] >=\
    \ b[j + 2] - b[j + 1]);\n    }\n    std::vector<T> c(n + m - 1);\n    for (auto\
    \ i = 0, j = 0; i + j < n + m - 1;) {\n        c[i + j] = a[i] + b[j];\n     \
    \   if (j == m - 1 || (i < n - 1 && a[i + 1] - a[i] > b[j + 1] - b[j])) {\n  \
    \          ++i;\n        } else {\n            ++j;\n        }\n    }\n    return\
    \ c;\n}\n\n#endif // MAX_PLUS_CONVOLUTION_CONCAVE_CONCAVE_HPP"
  dependsOn: []
  isVerificationFile: false
  path: convolution/max_plus_convolution_concave_concave.hpp
  requiredBy: []
  timestamp: '2026-12-06 12:13:15+00:00'
  verificationStatus: LIBRARY_ALL_AC
  verifiedWith:
  - test/convolution/max_plus_convolution_concave_concave.test.cpp
documentation_of: convolution/max_plus_convolution_concave_concave.hpp
layout: document
redirect_from:
- /library/convolution/max_plus_convolution_concave_concave.hpp
- /library/convolution/max_plus_convolution_concave_concave.hpp.html
title: convolution/max_plus_convolution_concave_concave.hpp
---
