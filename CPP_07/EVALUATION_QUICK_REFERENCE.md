# CPP Module 07 - Quick Reference for Evaluation

## 🎯 Quick Answer Cheat Sheet

### Core Concepts (Know These Cold!)

**Q: What is a template?**
> A template is a blueprint that allows writing generic code that works with any data type. The compiler generates type-specific code at compile-time.

**Q: Why use templates?**
> 1. Code reusability - write once, use with any type
> 2. Type safety - compile-time checking
> 3. Performance - no runtime overhead
> 4. Maintainability - single source of truth

**Q: Why are templates in header files?**
> The compiler needs to see the template definition to generate type-specific code. Templates aren't compiled - they're recipes for generating code.

---

## 📝 Exercise 00: Function Templates

### What You Implemented:
```cpp
template <typename T> void swap(T &x, T &y);
template <typename T> T min(T &x, T &y);
template <typename T> T max(T &x, T &y);
```

### Key Points:
- Generic functions work with any type
- `min()` and `max()` return second operand when equal
- Require types to support comparison operators
- Template type `T` deduced from arguments

### Be Ready to Explain:
```cpp
int a = 5, b = 10;
::swap(a, b);  // Compiler deduces T = int
```

---

## 📝 Exercise 01: Iter Template

### What You Implemented:
```cpp
template <typename T>
void iter(T *arr, const int &n, void (*func)(T &x));

template <typename T>
void iter(const T *arr, const int &n, void (*func)(const T &x));
```

### Key Points:
- Two overloads: const and non-const
- Takes array pointer, length, and function pointer
- Applies function to each element
- Provides const-correctness

### Why Two Overloads?
| Overload | Array Type | Function Type | Purpose |
|----------|-----------|---------------|---------|
| First | `T*` | `void (*)(T&)` | Can modify elements |
| Second | `const T*` | `void (*)(const T&)` | Read-only access |

---

## 📝 Exercise 02: Array Template Class

### What You Implemented:
```cpp
template <typename T>
class Array {
private:
    T *arr;
    size_t s;
public:
    Array();                              // Empty array
    Array(unsigned int n);                // Sized array
    Array(const Array &other);            // Copy constructor
    Array &operator=(const Array &other); // Assignment operator
    ~Array();                             // Destructor
    T &operator[](size_t index);          // Subscript operator
    const T &operator[](size_t index) const;
    size_t size() const;
};
```

### Critical Implementation Details:

#### 1. Construction
```cpp
Array(unsigned int n) {
    arr = new T[n]();  // () for default initialization
    s = n;
}
```

#### 2. Deep Copy Constructor
```cpp
Array(const Array &other) {
    arr = new T[other.s];  // NEW memory
    for (size_t i = 0; i < other.s; i++)
        arr[i] = other.arr[i];  // Copy VALUES
    s = other.s;
}
```

#### 3. Exception-Safe Assignment
```cpp
Array &operator=(const Array &other) {
    if (this != &other) {
        T *temp = new T[other.s];     // Allocate FIRST
        for (size_t i = 0; i < other.s; i++)
            temp[i] = other.arr[i];
        
        delete[] arr;                  // Delete AFTER success
        arr = temp;
        s = other.s;
    }
    return *this;
}
```

#### 4. Bounds Checking
```cpp
T &operator[](size_t index) {
    if (index >= s)               // Only check >= (size_t is unsigned)
        throw std::exception();
    return arr[index];
}
```

---

## 🔥 Critical Concepts to Master

### 1. Deep Copy vs Shallow Copy

**Shallow Copy (WRONG):**
```cpp
arr = other.arr;  // Both point to SAME memory
```
☠️ When one object is destroyed, the other has a dangling pointer!

**Deep Copy (CORRECT):**
```cpp
arr = new T[other.s];           // Allocate NEW memory
for (size_t i = 0; i < other.s; i++)
    arr[i] = other.arr[i];      // Copy values
```
✅ Each object has its own independent memory

### 2. Exception Safety in Assignment

**Problem:**
```cpp
delete[] arr;           // Old memory deleted
arr = new T[other.s];   // What if this THROWS?
                        // arr is now DANGLING!
```

**Solution:**
```cpp
T *temp = new T[other.s];  // Allocate FIRST
// ... copy to temp ...
delete[] arr;               // Delete AFTER success
arr = temp;
```

**Why?** If `new` throws, original object remains valid (Strong Exception Guarantee)

### 3. Self-Assignment Check

**Why Needed:**
```cpp
Array a(5);
a = a;  // Self-assignment

// Without check:
delete[] arr;           // Deletes the memory
arr = new T[other.s];   // other.arr is ALREADY deleted!
// Copying from deleted memory = UNDEFINED BEHAVIOR
```

**Solution:**
```cpp
if (this != &other) {  // Always check!
    // ... safe to proceed
}
```

### 4. delete vs delete[]

| Allocation | Deallocation | Why |
|------------|--------------|-----|
| `new T` | `delete ptr` | Single object |
| `new T[n]` | `delete[] ptr` | Array of objects |

**Wrong:** `delete` on array = undefined behavior (leaks + corruption)
**Right:** `delete[]` on array = proper cleanup

### 5. Why size_t >= 0 is Always True

```cpp
size_t index;  // unsigned type
if (index < 0)  // ALWAYS FALSE - unsigned can't be negative!
```

**Solution:**
```cpp
if (index >= s)  // Only check upper bound
```

**Bonus:** Negative numbers convert to huge positive values when cast to unsigned, so `>=` check catches them!

---

## 🎓 Evaluation Scenario Practice

### Scenario 1: "Explain your swap function"

**What to Say:**
> "It's a template function that takes two references of the same type. It uses a temporary variable to swap their values. The `template <typename T>` allows it to work with any type - int, float, string, or custom classes."

### Scenario 2: "Why two iter overloads?"

**What to Say:**
> "One overload is for non-const arrays where the function can modify elements. The other is for const arrays where the function only reads elements. This provides const-correctness - you can't accidentally modify a const array."

### Scenario 3: "Show me how your Array handles copying"

**What to Say:**
> "I use deep copy in both the copy constructor and assignment operator. I allocate new memory and copy the values, not the pointer. In the assignment operator, I allocate the new memory BEFORE deleting the old memory for exception safety."

### Scenario 4: "What happens if I do this?"

```cpp
Array<int> a(5);
a[-1] = 42;  // What happens?
```

**What to Say:**
> "-1 converts to a very large unsigned number (size_t). My bounds check `if (index >= s)` catches this and throws std::exception."

### Scenario 5: "Why not just use void* for generic code?"

**What to Say:**
> "Templates provide type safety at compile-time. With void*, you lose type information and need runtime casts, which are error-prone and slower. Templates generate type-specific code with no runtime overhead."

---

## 🔧 Common Modifications You Might Be Asked

### 1. Add a fill function to Array
```cpp
template <typename T>
void Array<T>::fill(const T& value) {
    for (size_t i = 0; i < s; i++)
        arr[i] = value;
}
```

### 2. Add a find function to iter
```cpp
template <typename T>
bool find(T* arr, size_t size, const T& value) {
    for (size_t i = 0; i < size; i++) {
        if (arr[i] == value)
            return true;
    }
    return false;
}
```

### 3. Add bounds checking to a function
```cpp
if (index >= size)
    throw std::exception();
```

### 4. Fix a memory leak
```cpp
// Wrong
T* arr = new T[10];
delete arr;  // BUG!

// Right
T* arr = new T[10];
delete[] arr;  // Fixed
```

---

## 💡 Pro Tips for Evaluation

### Do's:
- ✅ Explain the "why" behind your decisions
- ✅ Use correct terminology (deep copy, exception safety, const-correctness)
- ✅ Draw diagrams if explaining pointers/memory
- ✅ Admit if you don't know something, then reason through it
- ✅ Ask clarifying questions if needed

### Don'ts:
- ❌ Don't just say "it works" - explain HOW and WHY
- ❌ Don't get defensive about design choices
- ❌ Don't pretend to know something you don't
- ❌ Don't write code without explaining it first
- ❌ Don't forget to compile test any changes

---

## 📊 Grading Breakdown (Know Your Points!)

### Exercise 00 (30 points):
- Simple types (int, float): **15 points**
- Complex types (string, classes): **15 points**

### Exercise 01 (30 points):
- Works correctly: **30 points**
- Expected output: `[0, 1, 2, 3, 4, 42, 42, 42, 42, 42]`

### Exercise 02 (20 points):
- Constructors work: **10 points**
- operator[] works with bounds checking: **10 points**

---

## 🚨 Red Flags (Instant Failure)

1. **Compilation errors** with required flags
2. **Memory leaks** (use valgrind/leaks)
3. **Segmentation faults**
4. **Norm errors** (if applicable)
5. **Forbidden functions** (printf, alloc, free, using namespace)
6. **Not using operator new[]** in Array class
7. **Shallow copy** instead of deep copy

---

## 🎯 Last-Minute Checklist

**5 minutes before evaluation:**

- [ ] Code compiles with `-Wall -Wextra -Werror -std=c++98`
- [ ] No memory leaks
- [ ] Can explain every line of code
- [ ] Know what templates are
- [ ] Know deep copy vs shallow copy
- [ ] Know why exception-safe assignment matters
- [ ] Know why size_t < 0 is always false
- [ ] Can explain const-correctness
- [ ] Ready to modify code on request
- [ ] Relaxed and confident

---

## 🗣️ Key Phrases to Use

**Show understanding:**
- "The compiler generates type-specific code at compile-time"
- "This provides the strong exception guarantee"
- "I allocate new memory before deleting to maintain object validity"
- "Deep copy ensures each object has independent memory"
- "Const-correctness prevents accidental modifications"

**Show expertise:**
- "Template instantiation"
- "Type deduction"
- "Exception safety"
- "Resource management"
- "RAII principle"
- "Orthodox Canonical Form"

---

## 🎓 Final Words of Wisdom

1. **Understand, don't memorize** - Know WHY, not just WHAT
2. **Think out loud** - Let evaluator follow your reasoning
3. **Be honest** - "I'm not sure, but I think..." is better than wrong answers
4. **Stay calm** - Take your time to think before answering
5. **Ask questions** - "Could you clarify what you mean by...?"

### Remember:
- You built this project
- You understand it
- You can explain it
- You got this! 💪

---

**Good luck with your evaluation!** 🚀

*Pro tip: Read this file once before sleeping the night before evaluation, and once more 30 minutes before. Your brain will thank you.*
