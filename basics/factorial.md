# Factorial of N

## 📌 Problem Statement
Find the factorial of a number `N` using recursion.  

Factorial definition:  
```

n! = n × (n-1) × (n-2) × ... × 1

```

Example:  
- `5! = 5 × 4 × 3 × 2 × 1 = 120`  
- `0! = 1` (by definition)

---

## 🧠 Explanation
- **Base Case:** If `n == 0`, return `1`.  
- **Recursive Case:** Multiply `n` with the factorial of `n-1`.  

So the recursion unfolds as:  
```

factorial(5) → 5 \* factorial(4)
factorial(4) → 4 \* factorial(3)
factorial(3) → 3 \* factorial(2)
factorial(2) → 2 \* factorial(1)
factorial(1) → 1 \* factorial(0)
factorial(0) → 1 (base case)

````

---

## 📝 Pseudo-code
```pseudo
function factorial(n):
    if n == 0:
        return 1
    return n * factorial(n-1)
````

---

## 🌳 Dry Run (n = 3)

```
factorial(3)
 → 3 * factorial(2)
       → 2 * factorial(1)
             → 1 * factorial(0)
                   → return 1
```

Now evaluate:

```
factorial(0) = 1
factorial(1) = 1 * 1 = 1
factorial(2) = 2 * 1 = 2
factorial(3) = 3 * 2 = 6
```

Answer = `6`

---

## 💻 Example Code

### Python

```python
def factorial(n):
    if n == 0:
        return 1
    return n * factorial(n-1)

print(factorial(5))  # Output: 120
```

### C++

```cpp
#include <iostream>
using namespace std;

int factorial(int n) {
    if (n == 0) return 1;
    return n * factorial(n-1);
}

int main() {
    cout << factorial(5);  // Output: 120
    return 0;
}
```

### Java

```java
class Main {
    static int factorial(int n) {
        if (n == 0) return 1;
        return n * factorial(n-1);
    }

    public static void main(String[] args) {
        System.out.println(factorial(5)); // Output: 120
    }
}
```

---

## ✅ Output

```
120
```

---

✨ **Key Insight:** Recursion reduces the problem into smaller subproblems until you hit the simplest possible version (base case).