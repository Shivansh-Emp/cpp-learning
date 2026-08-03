# Pointers - Quick Cheat Sheet

//## Program 51 - Pointer Basics
#IMP RULES

Pointer Golden Rules (so far)
⭐ Rule 1
ptr  → Address

*ptr → Value
⭐ Rule 2
A pointer points to ONE address at a time.

You can change that address:

ptr = &num2;

Now it points somewhere else.

⭐ Rule 3
num

and

*ptr

access the same variable.

Changing one changes what the other sees because there's only one underlying value.\

### Declaration

```cpp
int *ptr;
```

A pointer stores the **address** of a variable.

---

### Initialization

```cpp
int num = 10;
int *ptr = &num;
```

`&num` means:
> "Give me the address of num."

---

### Operators

#### Address Operator (&)

```cpp
&num
```

Returns the memory address of `num`.

---

#### Dereference Operator (*)

```cpp
*ptr
```

Returns the value stored at the address inside `ptr`.

Think:

```
ptr  -> Address
*ptr -> Value
```

---

### Example

```cpp
int num = 10;
int *ptr = &num;
```

| Expression | Output |
|------------|--------|
| `num` | 10 |
| `&num` | Address |
| `ptr` | Same Address |
| `*ptr` | 10 |

---

### Modifying Values

```cpp
*ptr = 50;
```

Changes:

```cpp
num = 50;
```

because `ptr` points to `num`.

---

### Remember

```
num     → Value

&num    → Address of num

ptr     → Stores address

*ptr    → Value at that address
```

---

### Memory Visualization

```
Address         Value

100 ----------> 10   (num)

200 ----------> 100  (ptr)
```

```
ptr
 │
 ▼
100 ----------> 10
```

---

### Golden Rule ⭐

A pointer **does not store the value.**

A pointer stores **the address** of the value.

---

### Easy Way to Read Code

```
&  → "Address of"

*  → "Value at"
```

Examples:

```
&num
```

↓

```
Address of num
```

```
*ptr
```

↓

```
Value at the address stored in ptr
```

---

### Common Mistake

```
ptr != *ptr
```

`ptr` is an address.

`*ptr` is a value.

Never confuse the two.

---

### Summary

```
num      = Value

&num     = Address

ptr      = Address

*ptr     = Value

## Arrays and Pointers

```cpp
int arr[5] = {10,20,30,40,50};

int *ptr = arr;
```
## Pointer Arithmetic

ptr++ moves the pointer to the next element.

For an int pointer:

ptr + 1 moves 4 bytes forward (usually).

Example:

Address      Value

100 ------> 10
104 ------> 20
108 ------> 30

If ptr points to 100:

ptr++ → 104

*ptr → 20