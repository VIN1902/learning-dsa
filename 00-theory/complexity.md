# Need
- CS problems can have different solutions (based on different algorithms), and we need to compare these solutions and say which is the best one.

# Time complexity
- 2 different machines can have different build and based on that for the same algorithm/solution, both can show different time taken for execution.
    - execution time dependent on h/w is not time complexity.
- How does the running time of algorithm scales with input size.
    - say you keep increasing data points in a set of inputs, then at what rate does the running time of algorithm keeps on increasing.

# Space complextiy
- rate of space used by algorithm as the input size keeps on increasing.
- in both time and space we are trying to keep it agnoist of hardware cause that is highly variable M2M and we have no control over it.

# Notations

## Big O - upper bound (worst case)
- max time/space an algo can take.
- it won't get any worse than this.
- ex: loop from i to n, so basically n steps, then we can say worst time to complete this loop is O(n).

## Omega - lower bound (best case)
- min time/space an algo can take.
- it will take at-least this much to work.
- ex: arr[0] == target, then no need to further loop the array we found it on first step Ω(1).

## Theta - tight bound (average/exact(true) case)
- when both upper and lower bound are the same
- this is roughly how it grows in all cases. you run that algo multiple times and take average of each cases's complexity.
- ex: loop i to n, then alaways takes n steps so ϴ(n).

# Quick rules

- loops (i to n steps)
    - 1 loop = O(n)
    - m loops nested = O(n^m)

- ignore constants
    - O(2n + 3) = O(n)
    - ex: code file has 2 loops (not nested just one after another) with n iterations and then 3 print statements at the end.

- drop smaller power terms
    - O(n^3 + n^2 + n) = O(n^3)
    - ex: first 3 nested loops then after it 2 nested loops then after it one loop.

# Common complextities
- O(n!) = factorial
- O(2^n) = exponential
- O(n^3) = polynomial
- O(n^2) = quadratic
- O(n log n) = log-linear
- O(n) = linear
- O(log n) = logarithmic
- O(1) = constant

![alt text](image.png)
