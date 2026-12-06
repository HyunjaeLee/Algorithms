---
layout: page
title: Math Notes
---

## 이항정리

$$
(1 + x)^n = \sum_{i = 0}^{n}{_nC_i \times x^i}
$$

## 음이항정리

$$
(1 - x)^{-n} = \sum_{i = 0}^{\infty}{_nH_i \times x^i}
$$

$$
\frac{x^n}{(1-x)^{n+1}} = \sum_{i=0}^{\infty}{\binom{i}{n}x^i}
$$

$$
\frac{1}{(1-x)^{n+1}}=\sum_{i=0}^{\infty}{\binom{i+n}{n}x^i}
$$

## 이항분포

$$
P(X = k) = \binom{n}{k} p^k (1 - p)^{n - k}
$$

## 음이항분포

$$
P(X = n) = \binom{n - 1}{r - 1} p^r (1 - p)^{n - r}
$$

## 항등식

$$
\sum_{i=n}^{m}\binom{m}{i}p^i(1-p)^{m-i}=\sum_{i=n}^{m}\binom{i-1}{n-1}p^n(1-p)^{i-n}
$$

## 누적합의 생성함수

$$
f(x)=\sum_{i=0}^{\infty}{a_ix^i}
$$

$$
A_i = \sum_{j=0}^{i}{a_j}
$$

$$
F(x) = \sum_{i=0}^{\infty}{A_ix^i} = \frac{1}{1-x}f(x)
$$

## $1,2,\dots,N$의 subset sum

$1$ 이상 $\frac{(N+1)N}{2}$ 이하의 모든 정수 $x$를 $1,2,\dots,N$의 합으로 표현할 수 있다.\
$x$가 음수가 되지 않도록 $N$부터 $1$까지 차례대로 빼는 것으로 실제 해를 구성할 수 있다.

## $\lfloor\frac{n}{2}\rfloor\lceil\frac{n}{2}\rceil=\lfloor\frac{n^2}{4}\rfloor$
정수 $a,b,n$에 대해 $a,b \geq 0$ 이고 $a+b=n$이면 $ab\le\lfloor\frac{n^2}{4}\rfloor$이다.\
등호 성립 조건은 $\{a,b\}=\{\lfloor\frac{n}{2}\rfloor,\lceil\frac{n}{2}\rceil\}$ 이다.

## 코시-슈바르츠 부등식

$$
(a_1^2 + a_2^2 + \cdots + a_n^2)(b_1^2 + b_2^2 + \cdots + b_n^2) \ge (a_1 b_1 + a_2 b_2 + \cdots + a_n b _n)^2
$$

등호 성립 조건은 $\frac{a_1}{b_1} = \frac{a_2}{b_2} = \cdots = \frac{a_n}{b_n}$ 이다.

## 합동식

+ $ab \equiv ac \pmod{m}$이고, $d = \gcd(a, m)$이면, $b \equiv c \pmod{\frac{m}{d}}$이다.
+ $a \equiv b \pmod{m}$이고, $n$이 $m$의 약수이면, $a \equiv b \pmod{n}$이다.
+ $a \equiv b \pmod{m}$이고, $d \gt 0$이 $a, b, m$의 공약수이면, $\frac{a}{d} \equiv \frac{b}{d} \pmod{\frac{m}{d}}$이다.

## 픽의 정리

좌표평면에서, 격자점을 꼭짓점으로 하는 다각형의 넓이를 $A$, 다각형 내부의 격자점의 개수를 $I$, 다각형의 둘레에 있는 격자점의 개수를 $B$라고 하면 다음 등식이 성립한다.

$$
A = I + \frac{B}{2} - 1
$$

## Manhattan distance ↔ Chebyshev distance

$$
D_{\text{Manhattan}} = \lvert\Delta x\rvert + \lvert\Delta y\rvert \\
D_{\text{Chebyshev}} = \max\left(\lvert\Delta x\rvert, \lvert\Delta y\rvert\right) \\
\lvert\Delta x\rvert + \lvert\Delta y\rvert = \max\left(\lvert\Delta x + \Delta y\rvert, \lvert\Delta x - \Delta y\rvert\right) \\
u = x + y, v = x - y
$$

### Manhattan → Chebyshev

$$
\lvert\Delta x\rvert + \lvert\Delta y\rvert = \max\left(\lvert\Delta u\rvert, \lvert\Delta v\rvert\right)
$$

### Chebyshev → Manhattan

$$
\max\left(\lvert\Delta x\rvert, \lvert\Delta y\rvert\right) = \frac{1}{2} \left(\lvert\Delta u\rvert + \lvert\Delta v\rvert\right)
$$

## $\sum \min{(a_u, a_v)}$의 상한

길이가 $n$인 수열 $a(a_i \ge 0)$와 $m$개의 서로 다른 순서쌍 $(u_j, v_j)(1 \le u_j, v_j \le n)$에 대해 다음 부등식이 성립한다.

$$
\sum_{j=1}^{m}{\min{(a_{u_j}, a_{v_j})}} \le \sqrt{m}\sum_{i=1}^{n}{a_i}
$$

### 증명

$$
\sum_{j=1}^{m}{\min{(a_{u_j}, a_{v_j})}}
\le \sum_{j=1}^{m}{\sqrt{a_{u_j}a_{v_j}}}
\le \sqrt{m\sum_{j=1}^{m}{a_{u_j}a_{v_j}}}
\le \sqrt{m}\sum_{i=1}^{n}{a_i}
$$

### 관련 문제

+ [CF2155F - Juan's Colorful Tree](https://codeforces.com/contest/2155/problem/F)
+ [Library Checker - Enumerate Triangles](https://judge.yosupo.jp/problem/enumerate_triangles)
+ [CCO 2021 - Swap Swap Sort](https://qoj.ac/contest/745/problem/2706)
+ [IOI 2009 - Regions](https://qoj.ac/contest/2268/problem/12791)

## Change Making Problem

Change Making Problem은 $1 = a_1 < a_2 < \cdots < a_n$($a_i$는 정수)인 수열 $A = (a_1, a_2, \dots, a_n)$와 음이 아닌 정수 $x$ 에 대해 $x = \sum_{i=1}^{n}{k_ia_i}$ ($k_i \ge 0$, $k_i$는 정수)를 만족하는 $\sum_{i=1}^{n}{k_i}$를 최소화하는 문제이다.

다시 말해 Change Making Problem은 $x$원을 만들기 위해 필요한 동전의 개수를 최소화하는 문제이다. 모든 $x$에 대해 값이 큰 동전부터 최대한 많이 사용하는 그리디 전략을 사용했을 때 필요한 동전의 개수가 최적해와 같으면 이를 Canonical Coin System이라고 한다.

## Frobenius Coin Problem

Frobenius Coin Problem은 $0 < a_1 < a_2 < \cdots < a_n$($a_i$는 정수)이고 $\gcd(a_1, a_2, \dots, a_n) = 1$인 수열 $A = (a_1, a_2, \dots, a_n)$에 대해 $\sum_{i=1}^{n}{k_ia_i}$ ($k_i \ge 0$, $k_i$는 정수)로 표현할 수 없는 가장 큰 정수인 Frobenius Number를 구하는 문제이다. 

$n=2$일 때의 Frobenius Number는 $a_1a_2 - a_1 - a_2$이다.

정점 $0, 1, \dots, a_1 - 1$과 정점 $u$에서 정점 $(u + a_i) \mod a_1$로 향하는 가중치 $a_i$의 간선으로 이루어진 그래프에서 정점 $0$에서 정점 $u$까지의 최단 경로의 길이를 $d_u$라고 하자. 음이 아닌 정수 $x$가 $\sum_{i=1}^{n}{k_ia_i}$로 표현 가능할 필요충분조건은 $x \ge d_{x \mod a_1}$이고 Frobenius Number는 $\max d_u - a_1$이다. 이는 다익스트라로 $O(na_1\log a_1)$에 계산 가능하다.

## Brown's Criterion

 $0 \le a_1 \le a_2 \le \cdots \le a_n$($a_i$는 정수)인 수열 $A = (a_1, a_2, \dots, a_n)$에 대해 $0 \le x \le \sum_{i=1}^{n}{a_i}$인 모든 정수 $x$를 $\sum_{i=1}^{n}{\epsilon_ia_i}$ ($\epsilon_i \in \{0, 1\}$)로 표현 가능할 필요충분조건은 모든 $i$ ($1 \le i \le n$)에 대해 $a_i \le 1 + \sum_{j=1}^{i-1}{a_j}$를 만족하는 것이다.

이를 만족하는 경우 큰 $a_i$부터 그리디하게 사용하는 것으로 $x = \sum_{i=1}^{n}{\epsilon_ia_i}$를 만족하는 해를 구성할 수 있다.

이를 만족하지 않는 경우 $a_i > 1 + \sum_{j=1}^{i-1}{a_j}$인 가장 작은 $i$에 대해 $x = 1 + \sum_{j=1}^{i-1}{a_j}$는 표현할 수 없는 가장 작은 양의 정수이다.
