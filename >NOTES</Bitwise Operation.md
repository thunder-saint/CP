# **Bit Operations:**
- Toggle the kth bit: (x ⊕ (1 << k));
- Set the kth bit: (x | (1 << k));
- Unset the kth bit: (x &~ (1 << k));
- Check if the kth bit is On/Off: (x & (1<<k));
- Off all bits except last k: (x & (1 << k ) - 1);
---
# **Bit Tricks:**
- A number with only the lowest set bit of x turned on: ( x & (-x))
- Is Power of 2?:	x & (x - 1) == 0;
- Remove LSB:	x & (x - 1);
- Submusk: (x & y) == y;
- Clear LSB upto kth bit : ( x & ~((1 << (k + 1)) - 1));
- Clear MSB upto kth bit : ( x & ((1 << (k + 1)) - 1));
- Gary code : x ⊕ (x >> 1LL);
---

# **Power of 2:**
- x / (2^k) = (x >> k);
- x * (2^k) = (x << k);
- x % (2^k) = x & ((1 << k) - 1); 
---

# **Swapping**: 
- x = x ⊕ y;
- y = x ⊕ y;
- x = x ⊕ y;
# **Swap adjacent bits:** 
- ((n & 0xAAAAAAAA) >> 1 ) | ((n & 0x55555555) << 1)
---

# **Bit reversal:**
- if (n & (1<<i))  s|= ( 1 << (len - 1 - i));
---

# **Formulas:**
- (A | B) = (A ⊕ B) + (A & B);   

- (A ⊕ B) = (A & B) ⊕ (A | B);

- (A ⊕ (A & B)) =
    - ((A | B) ⊕ B)
    - (A &~ B);

- (A ⊕ (A | B)) = 
    - ((A & B) ⊕ B)
    - (B &~ A);

- (A + B) =
    - (A ⊕ B) + 2 ( A & B)
    - (A | B) + (A & B);
- (A - B) =
    - (A ⊕ (A & B)) - (A ⊕ (A | B))
    - ((A | B) ⊕ B) - (A ⊕ (A | B))
    - (A ⊕ (A & B)) - ((A & B) ⊕ B)
    -  ((A | B) ⊕ B) - ((A & B) ⊕ B);
---

# **Tips:**
- For any even-length subarray, XOR(l, r) == 0 always implies XOR(l, mid) == XOR(mid + 1, r).
- (A | B) <= (A + B);
- if A,B>0 then: (A & B) <= min(A,B)
- if x is even, then: (x+1) = (x⊕1);
- if (A & B = 0): (A + B) = (A ⊕ B) = (A | B);
---

   





