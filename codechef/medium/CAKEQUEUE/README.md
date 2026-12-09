# CAKEQUEUE

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Cake Queue

Chef is selling cakes today. There are $N$ customers, numbered $1$ to $N$, lined up in this order in front of his bakery.

The $i$-th customer wants $A_i$ cakes. However, Chef has a rule: he sells only $1$ cake at a time. The customer at the front of the queue buys one cake, and then, if they still want more cakes, goes back to the end of the queue.

Once a customer has received all the cakes they want, they leave the queue.

Find the order in which the customers leave the queue.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of two lines of input. The first line of each test case contains a single integer $N$ — the number of customers. The second line contains $N$ space-separated integers $A_1, A_2, \ldots, A_N$ — the number of cakes each customer wants.
### Output Format

For each test case, output on a new line $N$ space-separated integers: the numbers of the customers, in the order in which they leave the queue.

### Constraints
- $1 \leq T \leq 10^4$
- $2 \leq N \leq 2 \cdot 10^5$
- $1 \leq A_i \leq 10^9$
- The sum of $N$ over all test cases does not exceed $2 \cdot 10^5$.
### Sample 1:
Input
Output

```
3
4
2 1 3 1
3
5 5 5
2
3 1
```

```
2 4 1 3
1 2 3
2 1
```

### Explanation:

 **Test case $1$:**  The queue is $[1, 2, 3, 4]$.

- Customer $1$ buys a cake and goes to the back: $[2, 3, 4, 1]$.
- Customer $2$ buys their only cake and leaves: $[3, 4, 1]$.
- Customer $3$ buys a cake and goes to the back: $[4, 1, 3]$.
- Customer $4$ buys their only cake and leaves: $[1, 3]$.
- Customer $1$ buys their second cake and leaves: $[3]$.
- Customer $3$ buys their last two cakes and leaves.

So the customers leave in the order $2, 4, 1, 3$.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-09T14:55:11.189Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
    int n;
    if(!(cin>>n)) return;
    vector<pair<long long, int>>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i].first;
        customers[i].second=i+1;
    }
    std::sort(a.begin(), a.end());
    for(int i=0;i<n;i++){
        cout<<a[i].second<<(i==n-1 ? "" : " ");
        
    }
    cout<<"\n";
    }
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CAKEQUEUE)