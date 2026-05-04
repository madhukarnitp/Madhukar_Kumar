# Java 300 Snippet Questions — NIT Patna Exam Prep
### Easy → Medium → Hard | With Answers

---

## 🟢 EASY (Q1–Q100)

---

**Q1.** What is the output?
```java
public class A {
    public static void main(String[] args) {
        System.out.println("Hello, World!");
    }
}
```
**Answer:** `Hello, World!`

---

**Q2.** What is the output?
```java
int x = 5;
int y = 3;
System.out.println(x + y);
```
**Answer:** `8`

---

**Q3.** What is the output?
```java
int x = 10;
int y = 3;
System.out.println(x / y);
```
**Answer:** `3` (Integer division; remainder is discarded)

---

**Q4.** What is the output?
```java
int x = 10;
int y = 3;
System.out.println(x % y);
```
**Answer:** `1`

---

**Q5.** What is the output?
```java
double x = 10.0;
int y = 3;
System.out.println(x / y);
```
**Answer:** `3.3333333333333335`

---

**Q6.** What is the output?
```java
int a = 5;
System.out.println(a++);
System.out.println(a);
```
**Answer:**
```
5
6
```
(Post-increment prints old value first)

---

**Q7.** What is the output?
```java
int a = 5;
System.out.println(++a);
System.out.println(a);
```
**Answer:**
```
6
6
```
(Pre-increment increments before printing)

---

**Q8.** What is the output?
```java
boolean b = true;
System.out.println(!b);
```
**Answer:** `false`

---

**Q9.** What is the output?
```java
int x = 5;
if (x > 3) {
    System.out.println("Greater");
} else {
    System.out.println("Smaller");
}
```
**Answer:** `Greater`

---

**Q10.** What is the output?
```java
for (int i = 0; i < 3; i++) {
    System.out.print(i + " ");
}
```
**Answer:** `0 1 2 `

---

**Q11.** What is the output?
```java
int i = 0;
while (i < 3) {
    System.out.print(i + " ");
    i++;
}
```
**Answer:** `0 1 2 `

---

**Q12.** What is the output?
```java
String s = "Hello";
System.out.println(s.length());
```
**Answer:** `5`

---

**Q13.** What is the output?
```java
String s = "Hello";
System.out.println(s.toUpperCase());
```
**Answer:** `HELLO`

---

**Q14.** What is the output?
```java
String s = "Hello World";
System.out.println(s.substring(6));
```
**Answer:** `World`

---

**Q15.** What is the output?
```java
String s = "Hello";
System.out.println(s.charAt(1));
```
**Answer:** `e`

---

**Q16.** What is the output?
```java
int[] arr = {1, 2, 3, 4, 5};
System.out.println(arr[2]);
```
**Answer:** `3`

---

**Q17.** What is the output?
```java
int[] arr = {1, 2, 3};
System.out.println(arr.length);
```
**Answer:** `3`

---

**Q18.** What is the output?
```java
System.out.println(2 * 3 + 4);
System.out.println(2 * (3 + 4));
```
**Answer:**
```
10
14
```

---

**Q19.** What is the output?
```java
int x = 10;
x += 5;
System.out.println(x);
```
**Answer:** `15`

---

**Q20.** What is the output?
```java
String a = "Java";
String b = "Java";
System.out.println(a == b);
```
**Answer:** `true` (String literals are interned in the pool)

---

**Q21.** What is the output?
```java
String a = new String("Java");
String b = new String("Java");
System.out.println(a == b);
```
**Answer:** `false` (Different heap objects)

---

**Q22.** What is the output?
```java
String a = new String("Java");
String b = new String("Java");
System.out.println(a.equals(b));
```
**Answer:** `true`

---

**Q23.** What is the output?
```java
System.out.println(5 > 3 ? "Yes" : "No");
```
**Answer:** `Yes`

---

**Q24.** What is the output?
```java
int x = 5;
switch(x) {
    case 1: System.out.println("One"); break;
    case 5: System.out.println("Five"); break;
    default: System.out.println("Other");
}
```
**Answer:** `Five`

---

**Q25.** What is the output?
```java
int x = 2;
switch(x) {
    case 1: System.out.println("One");
    case 2: System.out.println("Two");
    case 3: System.out.println("Three");
}
```
**Answer:**
```
Two
Three
```
(No `break` → fall-through from case 2)

---

**Q26.** What is the output?
```java
System.out.println(Integer.MAX_VALUE);
```
**Answer:** `2147483647`

---

**Q27.** What is the output?
```java
System.out.println(Integer.MIN_VALUE);
```
**Answer:** `-2147483648`

---

**Q28.** What is the output?
```java
int x = Integer.MAX_VALUE;
x++;
System.out.println(x);
```
**Answer:** `-2147483648` (Integer overflow wraps around)

---

**Q29.** What is the output?
```java
double d = 0.1 + 0.2;
System.out.println(d);
```
**Answer:** `0.30000000000000004` (Floating point precision issue)

---

**Q30.** What is the output?
```java
char c = 'A';
System.out.println((int) c);
```
**Answer:** `65`

---

**Q31.** What is the output?
```java
int x = 65;
System.out.println((char) x);
```
**Answer:** `A`

---

**Q32.** What is the output?
```java
String s = "  Hello  ";
System.out.println(s.trim());
```
**Answer:** `Hello`

---

**Q33.** What is the output?
```java
String s = "Hello World";
System.out.println(s.replace("World", "Java"));
```
**Answer:** `Hello Java`

---

**Q34.** What is the output?
```java
String s = "Hello";
System.out.println(s.indexOf("l"));
```
**Answer:** `2`

---

**Q35.** What is the output?
```java
System.out.println("5" + 3);
```
**Answer:** `53` (String concatenation, not addition)

---

**Q36.** What is the output?
```java
System.out.println(5 + 3 + "Hello");
```
**Answer:** `8Hello`

---

**Q37.** What is the output?
```java
System.out.println("Hello" + 5 + 3);
```
**Answer:** `Hello53`

---

**Q38.** What is the output?
```java
int[] arr = new int[5];
System.out.println(arr[0]);
```
**Answer:** `0` (Default value of int array)

---

**Q39.** What is the output?
```java
boolean[] arr = new boolean[3];
System.out.println(arr[0]);
```
**Answer:** `false`

---

**Q40.** What is the output?
```java
String[] arr = new String[3];
System.out.println(arr[0]);
```
**Answer:** `null`

---

**Q41.** What is the output?
```java
for (int i = 1; i <= 5; i++) {
    if (i == 3) break;
    System.out.print(i + " ");
}
```
**Answer:** `1 2 `

---

**Q42.** What is the output?
```java
for (int i = 1; i <= 5; i++) {
    if (i == 3) continue;
    System.out.print(i + " ");
}
```
**Answer:** `1 2 4 5 `

---

**Q43.** What is the output?
```java
int x = 0;
do {
    System.out.print(x + " ");
    x++;
} while (x < 3);
```
**Answer:** `0 1 2 `

---

**Q44.** What is the output?
```java
System.out.println(Math.max(10, 20));
```
**Answer:** `20`

---

**Q45.** What is the output?
```java
System.out.println(Math.abs(-15));
```
**Answer:** `15`

---

**Q46.** What is the output?
```java
System.out.println(Math.pow(2, 10));
```
**Answer:** `1024.0`

---

**Q47.** What is the output?
```java
System.out.println(Math.sqrt(144));
```
**Answer:** `12.0`

---

**Q48.** What is the output?
```java
System.out.println(Math.floor(3.9));
```
**Answer:** `3.0`

---

**Q49.** What is the output?
```java
System.out.println(Math.ceil(3.1));
```
**Answer:** `4.0`

---

**Q50.** What is the output?
```java
System.out.println(Math.round(3.5));
```
**Answer:** `4`

---

**Q51.** What is the output?
```java
int a = 5, b = 10;
int temp = a;
a = b;
b = temp;
System.out.println(a + " " + b);
```
**Answer:** `10 5`

---

**Q52.** What is the output?
```java
System.out.println(true && false);
System.out.println(true || false);
```
**Answer:**
```
false
true
```

---

**Q53.** What is the output?
```java
int x = 5;
System.out.println(x << 1);
```
**Answer:** `10` (Left shift by 1 = multiply by 2)

---

**Q54.** What is the output?
```java
int x = 20;
System.out.println(x >> 1);
```
**Answer:** `10` (Right shift by 1 = divide by 2)

---

**Q55.** What is the output?
```java
System.out.println(5 & 3);
```
**Answer:** `1` (101 & 011 = 001)

---

**Q56.** What is the output?
```java
System.out.println(5 | 3);
```
**Answer:** `7` (101 | 011 = 111)

---

**Q57.** What is the output?
```java
System.out.println(5 ^ 3);
```
**Answer:** `6` (101 ^ 011 = 110)

---

**Q58.** What is the output?
```java
System.out.println(~5);
```
**Answer:** `-6` (Bitwise complement: -(5+1))

---

**Q59.** What is the output?
```java
String s = "Java";
System.out.println(s.contains("av"));
```
**Answer:** `true`

---

**Q60.** What is the output?
```java
String s = "Hello";
System.out.println(s.startsWith("He"));
```
**Answer:** `true`

---

**Q61.** What is the output?
```java
String s = "Hello";
System.out.println(s.endsWith("lo"));
```
**Answer:** `true`

---

**Q62.** What is the output?
```java
int x = 5;
System.out.println(x == 5 ? "Five" : "Not Five");
```
**Answer:** `Five`

---

**Q63.** What is the output?
```java
System.out.println(Integer.parseInt("123") + 1);
```
**Answer:** `124`

---

**Q64.** What is the output?
```java
System.out.println(String.valueOf(123));
System.out.println(String.valueOf(123).getClass().getName());
```
**Answer:**
```
123
java.lang.String
```

---

**Q65.** What is the output?
```java
System.out.println("hello".compareTo("hello"));
System.out.println("apple".compareTo("banana"));
```
**Answer:**
```
0
-1
```
(`compareTo` returns 0 for equal, negative if lexicographically before)

---

**Q66.** What is the output?
```java
int[] arr = {5, 2, 8, 1, 9};
java.util.Arrays.sort(arr);
System.out.println(arr[0]);
```
**Answer:** `1`

---

**Q67.** What is the output?
```java
int[] arr = {1, 2, 3};
int[] copy = arr;
copy[0] = 99;
System.out.println(arr[0]);
```
**Answer:** `99` (Arrays are reference types; both point to same array)

---

**Q68.** What is the output?
```java
System.out.println("Java".toLowerCase());
```
**Answer:** `java`

---

**Q69.** What is the output?
```java
System.out.println("".isEmpty());
System.out.println("  ".isEmpty());
```
**Answer:**
```
true
false
```

---

**Q70.** What is the output?
```java
System.out.println("  ".isBlank());
```
**Answer:** `true` (Java 11+, checks for whitespace-only)

---

**Q71.** What is the output?
```java
System.out.println(10 / 0);
```
**Answer:** Throws `ArithmeticException: / by zero`

---

**Q72.** What is the output?
```java
System.out.println(10.0 / 0);
```
**Answer:** `Infinity`

---

**Q73.** What is the output?
```java
System.out.println(0.0 / 0.0);
```
**Answer:** `NaN`

---

**Q74.** What is the output?
```java
String s = null;
System.out.println(s + " World");
```
**Answer:** `null World`

---

**Q75.** What is the output?
```java
String s = null;
System.out.println(s.length());
```
**Answer:** Throws `NullPointerException`

---

**Q76.** What is the output?
```java
int[] arr = {1, 2, 3};
System.out.println(arr[5]);
```
**Answer:** Throws `ArrayIndexOutOfBoundsException`

---

**Q77.** What is the output?
```java
System.out.println(1_000_000);
```
**Answer:** `1000000` (Underscores in numeric literals are valid in Java 7+)

---

**Q78.** What is the output?
```java
long l = 100L;
System.out.println(l);
```
**Answer:** `100`

---

**Q79.** What is the output?
```java
float f = 3.14f;
System.out.println(f);
```
**Answer:** `3.14`

---

**Q80.** What is the output?
```java
int x = 10;
int y = x;
y = 20;
System.out.println(x);
```
**Answer:** `10` (Primitives are copied by value)

---

**Q81.** What is the output?
```java
for (int i = 0; i < 5; i++) {
    System.out.print(i % 2 == 0 ? "E" : "O");
}
```
**Answer:** `EOEOE`

---

**Q82.** What is the output?
```java
int sum = 0;
for (int i = 1; i <= 10; i++) sum += i;
System.out.println(sum);
```
**Answer:** `55`

---

**Q83.** What is the output?
```java
System.out.println("Hello\nWorld");
```
**Answer:**
```
Hello
World
```

---

**Q84.** What is the output?
```java
System.out.println("Tab\there");
```
**Answer:** `Tab	here` (tab character inserted)

---

**Q85.** What is the output?
```java
System.out.println("Quote: \"Java\"");
```
**Answer:** `Quote: "Java"`

---

**Q86.** What is the output?
```java
int x = 5;
System.out.println(x > 3 && x < 10);
```
**Answer:** `true`

---

**Q87.** What is the output?
```java
System.out.println(Boolean.toString(true));
```
**Answer:** `true`

---

**Q88.** What is the output?
```java
System.out.println(Character.isDigit('5'));
System.out.println(Character.isLetter('A'));
```
**Answer:**
```
true
true
```

---

**Q89.** What is the output?
```java
System.out.println(Character.toUpperCase('a'));
```
**Answer:** `A`

---

**Q90.** What is the output?
```java
int a = 7;
System.out.println(a % 2 == 0 ? "Even" : "Odd");
```
**Answer:** `Odd`

---

**Q91.** What is the output?
```java
System.out.println(Integer.toBinaryString(10));
```
**Answer:** `1010`

---

**Q92.** What is the output?
```java
System.out.println(Integer.toHexString(255));
```
**Answer:** `ff`

---

**Q93.** What is the output?
```java
System.out.println(Integer.toOctalString(8));
```
**Answer:** `10`

---

**Q94.** What is the output?
```java
System.out.println(Integer.bitCount(7));
```
**Answer:** `3` (7 = 111 in binary, 3 set bits)

---

**Q95.** What is the output?
```java
int[] a = {3, 1, 4, 1, 5};
System.out.println(java.util.Arrays.toString(a));
```
**Answer:** `[3, 1, 4, 1, 5]`

---

**Q96.** What is the output?
```java
System.out.println("Java".repeat(3));
```
**Answer:** `JavaJavaJava` (Java 11+)

---

**Q97.** What is the output?
```java
String s = "one,two,three";
String[] parts = s.split(",");
System.out.println(parts[1]);
```
**Answer:** `two`

---

**Q98.** What is the output?
```java
System.out.println(String.join("-", "a", "b", "c"));
```
**Answer:** `a-b-c`

---

**Q99.** What is the output?
```java
var x = 42;
System.out.println(x);
```
**Answer:** `42` (`var` is local variable type inference, Java 10+)

---

**Q100.** What is the output?
```java
System.out.printf("%.2f%n", 3.14159);
```
**Answer:** `3.14`

---

## 🟡 MEDIUM (Q101–Q200)

---

**Q101.** What is the output?
```java
class Animal {
    String sound() { return "..."; }
}
class Dog extends Animal {
    String sound() { return "Woof"; }
}
public class Main {
    public static void main(String[] args) {
        Animal a = new Dog();
        System.out.println(a.sound());
    }
}
```
**Answer:** `Woof` (Runtime polymorphism / method overriding)

---

**Q102.** What is the output?
```java
class A {
    int x = 10;
}
class B extends A {
    int x = 20;
}
public class Main {
    public static void main(String[] args) {
        A obj = new B();
        System.out.println(obj.x);
    }
}
```
**Answer:** `10` (Fields are NOT polymorphic; resolved at compile time based on reference type)

---

**Q103.** What is the output?
```java
class A {
    static int x = 5;
}
class B extends A {
    static int x = 10;
}
public class Main {
    public static void main(String[] args) {
        A obj = new B();
        System.out.println(obj.x);
    }
}
```
**Answer:** `5` (Static members are resolved by reference type, not object type)

---

**Q104.** What is the output?
```java
interface Greet {
    default String hello() { return "Hello from Interface"; }
}
class MyClass implements Greet { }
public class Main {
    public static void main(String[] args) {
        System.out.println(new MyClass().hello());
    }
}
```
**Answer:** `Hello from Interface`

---

**Q105.** What is the output?
```java
interface Greet {
    default String hello() { return "Interface"; }
}
class MyClass implements Greet {
    public String hello() { return "Class"; }
}
public class Main {
    public static void main(String[] args) {
        System.out.println(new MyClass().hello());
    }
}
```
**Answer:** `Class` (Class implementation overrides default method)

---

**Q106.** What is the output?
```java
abstract class Shape {
    abstract int area();
    void print() { System.out.println("Area: " + area()); }
}
class Square extends Shape {
    int side;
    Square(int s) { this.side = s; }
    int area() { return side * side; }
}
public class Main {
    public static void main(String[] args) {
        new Square(4).print();
    }
}
```
**Answer:** `Area: 16`

---

**Q107.** What is the output?
```java
class Counter {
    static int count = 0;
    Counter() { count++; }
}
public class Main {
    public static void main(String[] args) {
        new Counter(); new Counter(); new Counter();
        System.out.println(Counter.count);
    }
}
```
**Answer:** `3`

---

**Q108.** What is the output?
```java
class A {
    A() { System.out.println("A"); }
}
class B extends A {
    B() { System.out.println("B"); }
}
public class Main {
    public static void main(String[] args) {
        new B();
    }
}
```
**Answer:**
```
A
B
```
(Parent constructor called first via implicit `super()`)

---

**Q109.** What is the output?
```java
class A {
    A() { System.out.println("A"); }
    A(int x) { System.out.println("A " + x); }
}
class B extends A {
    B() {
        super(5);
        System.out.println("B");
    }
}
public class Main {
    public static void main(String[] args) { new B(); }
}
```
**Answer:**
```
A 5
B
```

---

**Q110.** What is the output?
```java
final class ImmutableClass {
    final int x;
    ImmutableClass(int x) { this.x = x; }
}
public class Main {
    public static void main(String[] args) {
        ImmutableClass obj = new ImmutableClass(10);
        System.out.println(obj.x);
    }
}
```
**Answer:** `10`

---

**Q111.** What is the output?
```java
try {
    System.out.println("try");
    throw new RuntimeException("error");
} catch (RuntimeException e) {
    System.out.println("catch: " + e.getMessage());
} finally {
    System.out.println("finally");
}
```
**Answer:**
```
try
catch: error
finally
```

---

**Q112.** What is the output?
```java
try {
    System.out.println("try");
    return;
} finally {
    System.out.println("finally");
}
```
**Answer:**
```
try
finally
```
(`finally` always executes even with `return`)

---

**Q113.** What is the output?
```java
try {
    int[] arr = new int[5];
    arr[10] = 1;
} catch (ArrayIndexOutOfBoundsException e) {
    System.out.println("Array error");
} catch (Exception e) {
    System.out.println("General error");
}
```
**Answer:** `Array error`

---

**Q114.** What is the output?
```java
import java.util.ArrayList;
ArrayList<Integer> list = new ArrayList<>();
list.add(10); list.add(20); list.add(30);
System.out.println(list.get(1));
System.out.println(list.size());
```
**Answer:**
```
20
3
```

---

**Q115.** What is the output?
```java
import java.util.ArrayList;
ArrayList<Integer> list = new ArrayList<>();
list.add(1); list.add(2); list.add(3);
list.remove(Integer.valueOf(2));
System.out.println(list);
```
**Answer:** `[1, 3]`

---

**Q116.** What is the output?
```java
import java.util.HashMap;
HashMap<String, Integer> map = new HashMap<>();
map.put("a", 1); map.put("b", 2); map.put("a", 3);
System.out.println(map.get("a"));
System.out.println(map.size());
```
**Answer:**
```
3
2
```
(Duplicate key "a" overwrites the previous value)

---

**Q117.** What is the output?
```java
import java.util.HashSet;
HashSet<Integer> set = new HashSet<>();
set.add(1); set.add(2); set.add(2); set.add(3);
System.out.println(set.size());
```
**Answer:** `3` (HashSet does not allow duplicates)

---

**Q118.** What is the output?
```java
import java.util.LinkedList;
LinkedList<Integer> queue = new LinkedList<>();
queue.offer(1); queue.offer(2); queue.offer(3);
System.out.println(queue.poll());
System.out.println(queue.peek());
```
**Answer:**
```
1
2
```

---

**Q119.** What is the output?
```java
import java.util.Stack;
Stack<Integer> stack = new Stack<>();
stack.push(1); stack.push(2); stack.push(3);
System.out.println(stack.pop());
System.out.println(stack.peek());
```
**Answer:**
```
3
2
```

---

**Q120.** What is the output?
```java
import java.util.Arrays;
import java.util.List;
List<Integer> list = Arrays.asList(3, 1, 2);
java.util.Collections.sort(list);
System.out.println(list);
```
**Answer:** `[1, 2, 3]`

---

**Q121.** What is the output?
```java
import java.util.stream.*;
List<Integer> list = List.of(1, 2, 3, 4, 5);
int sum = list.stream().mapToInt(Integer::intValue).sum();
System.out.println(sum);
```
**Answer:** `15`

---

**Q122.** What is the output?
```java
List<String> names = List.of("Alice", "Bob", "Charlie");
names.stream()
     .filter(s -> s.length() > 3)
     .forEach(System.out::println);
```
**Answer:**
```
Alice
Charlie
```

---

**Q123.** What is the output?
```java
List<Integer> list = List.of(3, 1, 4, 1, 5, 9);
list.stream()
    .distinct()
    .sorted()
    .forEach(System.out::print);
```
**Answer:** `13459`

---

**Q124.** What is the output?
```java
List<String> list = List.of("hello", "world");
list.stream()
    .map(String::toUpperCase)
    .forEach(System.out::println);
```
**Answer:**
```
HELLO
WORLD
```

---

**Q125.** What is the output?
```java
Optional<Integer> opt = Optional.of(42);
System.out.println(opt.isPresent());
System.out.println(opt.get());
```
**Answer:**
```
true
42
```

---

**Q126.** What is the output?
```java
Optional<Integer> opt = Optional.empty();
System.out.println(opt.orElse(99));
```
**Answer:** `99`

---

**Q127.** What is the output?
```java
int result = 0;
for (int i = 1; i <= 5; i++) {
    result += i * i;
}
System.out.println(result);
```
**Answer:** `55` (1+4+9+16+25)

---

**Q128.** What is the output?
```java
String s = "abcabc";
long count = s.chars().filter(c -> c == 'a').count();
System.out.println(count);
```
**Answer:** `2`

---

**Q129.** What is the output?
```java
class Box<T> {
    T value;
    Box(T v) { this.value = v; }
    T get() { return value; }
}
public class Main {
    public static void main(String[] args) {
        Box<String> b = new Box<>("Hello");
        System.out.println(b.get());
    }
}
```
**Answer:** `Hello`

---

**Q130.** What is the output?
```java
public static <T extends Comparable<T>> T max(T a, T b) {
    return a.compareTo(b) > 0 ? a : b;
}
System.out.println(max(10, 20));
System.out.println(max("apple", "banana"));
```
**Answer:**
```
20
banana
```

---

**Q131.** What is the output?
```java
Runnable r = () -> System.out.println("Lambda running");
r.run();
```
**Answer:** `Lambda running`

---

**Q132.** What is the output?
```java
java.util.function.Function<Integer, Integer> square = x -> x * x;
System.out.println(square.apply(5));
```
**Answer:** `25`

---

**Q133.** What is the output?
```java
java.util.function.Predicate<String> isLong = s -> s.length() > 5;
System.out.println(isLong.test("Hello"));
System.out.println(isLong.test("HelloWorld"));
```
**Answer:**
```
false
true
```

---

**Q134.** What is the output?
```java
java.util.function.BiFunction<Integer, Integer, Integer> add = (a, b) -> a + b;
System.out.println(add.apply(3, 4));
```
**Answer:** `7`

---

**Q135.** What is the output?
```java
java.util.function.Supplier<String> s = () -> "Hello Supplier";
System.out.println(s.get());
```
**Answer:** `Hello Supplier`

---

**Q136.** What is the output?
```java
java.util.function.Consumer<String> c = s -> System.out.println("Value: " + s);
c.accept("Java");
```
**Answer:** `Value: Java`

---

**Q137.** What is the output?
```java
class A {
    void method() throws Exception {
        throw new Exception("Test");
    }
}
public class Main {
    public static void main(String[] args) {
        try {
            new A().method();
        } catch (Exception e) {
            System.out.println(e.getMessage());
        }
    }
}
```
**Answer:** `Test`

---

**Q138.** What is the output?
```java
class MyException extends RuntimeException {
    MyException(String msg) { super(msg); }
}
public class Main {
    public static void main(String[] args) {
        try {
            throw new MyException("Custom error");
        } catch (MyException e) {
            System.out.println(e.getMessage());
        }
    }
}
```
**Answer:** `Custom error`

---

**Q139.** What is the output?
```java
StringBuilder sb = new StringBuilder("Hello");
sb.append(" World");
sb.reverse();
System.out.println(sb);
```
**Answer:** `dlroW olleH`

---

**Q140.** What is the output?
```java
StringBuilder sb = new StringBuilder("Hello");
sb.insert(2, "XY");
System.out.println(sb);
```
**Answer:** `HeXYllo`

---

**Q141.** What is the output?
```java
StringBuilder sb = new StringBuilder("Hello World");
sb.delete(5, 11);
System.out.println(sb);
```
**Answer:** `Hello`

---

**Q142.** What is the output?
```java
String s = "Hello";
StringBuilder sb = new StringBuilder(s);
System.out.println(sb.reverse().toString());
```
**Answer:** `olleH`

---

**Q143.** What is the output?
```java
int n = 5;
int fact = 1;
for (int i = 1; i <= n; i++) fact *= i;
System.out.println(fact);
```
**Answer:** `120`

---

**Q144.** What is the output?
```java
public static int fib(int n) {
    if (n <= 1) return n;
    return fib(n - 1) + fib(n - 2);
}
System.out.println(fib(7));
```
**Answer:** `13`

---

**Q145.** What is the output?
```java
import java.util.TreeMap;
TreeMap<String, Integer> map = new TreeMap<>();
map.put("banana", 2);
map.put("apple", 1);
map.put("cherry", 3);
System.out.println(map.firstKey());
System.out.println(map);
```
**Answer:**
```
apple
{apple=1, banana=2, cherry=3}
```
(TreeMap stores keys in sorted order)

---

**Q146.** What is the output?
```java
import java.util.TreeSet;
TreeSet<Integer> set = new TreeSet<>();
set.add(5); set.add(1); set.add(3);
System.out.println(set);
System.out.println(set.first());
```
**Answer:**
```
[1, 3, 5]
1
```

---

**Q147.** What is the output?
```java
import java.util.Collections;
import java.util.ArrayList;
ArrayList<Integer> list = new ArrayList<>(List.of(3, 1, 4, 1, 5));
System.out.println(Collections.max(list));
System.out.println(Collections.min(list));
System.out.println(Collections.frequency(list, 1));
```
**Answer:**
```
5
1
2
```

---

**Q148.** What is the output?
```java
int[][] matrix = {{1,2},{3,4},{5,6}};
System.out.println(matrix.length);
System.out.println(matrix[0].length);
```
**Answer:**
```
3
2
```

---

**Q149.** What is the output?
```java
int[][] mat = {{1,2,3},{4,5,6},{7,8,9}};
System.out.println(mat[1][1]);
```
**Answer:** `5`

---

**Q150.** What is the output?
```java
class Outer {
    int x = 10;
    class Inner {
        void show() { System.out.println(x); }
    }
}
public class Main {
    public static void main(String[] args) {
        Outer outer = new Outer();
        Outer.Inner inner = outer.new Inner();
        inner.show();
    }
}
```
**Answer:** `10`

---

**Q151.** What is the output?
```java
class A {
    private int x = 5;
    public int getX() { return x; }
}
public class Main {
    public static void main(String[] args) {
        A obj = new A();
        System.out.println(obj.getX());
    }
}
```
**Answer:** `5`

---

**Q152.** What is the output?
```java
enum Day { MON, TUE, WED, THU, FRI, SAT, SUN }
System.out.println(Day.WED.ordinal());
System.out.println(Day.WED.name());
```
**Answer:**
```
2
WED
```

---

**Q153.** What is the output?
```java
enum Direction { NORTH, SOUTH, EAST, WEST }
Direction d = Direction.valueOf("EAST");
System.out.println(d);
```
**Answer:** `EAST`

---

**Q154.** What is the output?
```java
int x = 10;
String result = switch(x) {
    case 1 -> "one";
    case 10 -> "ten";
    default -> "other";
};
System.out.println(result);
```
**Answer:** `ten` (Switch expression, Java 14+)

---

**Q155.** What is the output?
```java
record Point(int x, int y) {}
Point p = new Point(3, 4);
System.out.println(p.x() + " " + p.y());
System.out.println(p);
```
**Answer:**
```
3 4
Point[x=3, y=4]
```

---

**Q156.** What is the output?
```java
List<Integer> nums = List.of(1, 2, 3, 4, 5);
long count = nums.stream().filter(n -> n % 2 == 0).count();
System.out.println(count);
```
**Answer:** `2`

---

**Q157.** What is the output?
```java
List<Integer> nums = List.of(1, 2, 3, 4, 5);
int product = nums.stream().reduce(1, (a, b) -> a * b);
System.out.println(product);
```
**Answer:** `120`

---

**Q158.** What is the output?
```java
List<String> words = List.of("hello", "world", "java");
String result = words.stream()
    .map(String::toUpperCase)
    .collect(java.util.stream.Collectors.joining(", "));
System.out.println(result);
```
**Answer:** `HELLO, WORLD, JAVA`

---

**Q159.** What is the output?
```java
interface Functional {
    int operate(int a, int b);
}
Functional add = (a, b) -> a + b;
Functional mul = (a, b) -> a * b;
System.out.println(add.operate(3, 4));
System.out.println(mul.operate(3, 4));
```
**Answer:**
```
7
12
```

---

**Q160.** What is the output?
```java
class A {
    void display() { System.out.println("A"); }
}
class B extends A {
    void display() { System.out.println("B"); }
    void show() { super.display(); }
}
public class Main {
    public static void main(String[] args) {
        new B().show();
    }
}
```
**Answer:** `A`

---

**Q161.** What is the output?
```java
String text = "2023-10-15";
String[] parts = text.split("-");
System.out.println(parts[0] + " " + parts[2]);
```
**Answer:** `2023 15`

---

**Q162.** What is the output?
```java
int[] arr = {5, 3, 8, 2, 1};
int min = arr[0];
for (int x : arr) if (x < min) min = x;
System.out.println(min);
```
**Answer:** `1`

---

**Q163.** What is the output?
```java
String s = "Java Programming";
System.out.println(s.substring(5, 12));
```
**Answer:** `Program`

---

**Q164.** What is the output?
```java
int[] arr = {1, 2, 3, 4, 5};
int[] reversed = new int[arr.length];
for (int i = 0; i < arr.length; i++) {
    reversed[i] = arr[arr.length - 1 - i];
}
System.out.println(java.util.Arrays.toString(reversed));
```
**Answer:** `[5, 4, 3, 2, 1]`

---

**Q165.** What is the output?
```java
class Singleton {
    private static Singleton instance;
    private Singleton() {}
    public static Singleton getInstance() {
        if (instance == null) instance = new Singleton();
        return instance;
    }
    public void show() { System.out.println("Singleton"); }
}
Singleton.getInstance().show();
```
**Answer:** `Singleton`

---

**Q166.** What is the output?
```java
import java.util.Iterator;
import java.util.ArrayList;
ArrayList<Integer> list = new ArrayList<>(List.of(1,2,3));
Iterator<Integer> it = list.iterator();
while (it.hasNext()) {
    System.out.print(it.next() + " ");
}
```
**Answer:** `1 2 3 `

---

**Q167.** What is the output?
```java
List<Integer> list = new ArrayList<>(List.of(1,2,3,4,5));
list.removeIf(n -> n % 2 == 0);
System.out.println(list);
```
**Answer:** `[1, 3, 5]`

---

**Q168.** What is the output?
```java
Map<String, Integer> scores = new HashMap<>();
scores.put("Alice", 90);
scores.put("Bob", 85);
scores.getOrDefault("Charlie", 0);
System.out.println(scores.getOrDefault("Bob", 0));
System.out.println(scores.getOrDefault("Charlie", 0));
```
**Answer:**
```
85
0
```

---

**Q169.** What is the output?
```java
Map<String, Integer> map = new HashMap<>();
map.put("a", 1);
map.computeIfAbsent("b", k -> k.length());
System.out.println(map.get("b"));
```
**Answer:** `1` (key "b" has length 1)

---

**Q170.** What is the output?
```java
Map<String, Integer> wordCount = new HashMap<>();
String[] words = {"apple", "banana", "apple", "cherry", "banana", "apple"};
for (String w : words) {
    wordCount.merge(w, 1, Integer::sum);
}
System.out.println(wordCount.get("apple"));
```
**Answer:** `3`

---

**Q171.** What is the output?
```java
List<List<Integer>> nested = List.of(List.of(1,2), List.of(3,4), List.of(5,6));
nested.stream()
      .flatMap(List::stream)
      .forEach(System.out::print);
```
**Answer:** `123456`

---

**Q172.** What is the output?
```java
class A {
    int x;
    A(int x) { this.x = x; }
    public String toString() { return "A(" + x + ")"; }
}
System.out.println(new A(42));
```
**Answer:** `A(42)`

---

**Q173.** What is the output?
```java
class A implements Cloneable {
    int x;
    A(int x) { this.x = x; }
    protected Object clone() throws CloneNotSupportedException {
        return super.clone();
    }
}
public class Main {
    public static void main(String[] args) throws Exception {
        A a1 = new A(10);
        A a2 = (A) a1.clone();
        a2.x = 20;
        System.out.println(a1.x + " " + a2.x);
    }
}
```
**Answer:** `10 20` (Shallow clone creates independent primitive copy)

---

**Q174.** What is the output?
```java
char[] chars = {'H','e','l','l','o'};
String s = new String(chars);
System.out.println(s);
```
**Answer:** `Hello`

---

**Q175.** What is the output?
```java
String s = "Hello World";
System.out.println(s.replaceAll("[aeiouAEIOU]", "*"));
```
**Answer:** `H*ll* W*rld`

---

**Q176.** What is the output?
```java
String s = "12345";
System.out.println(s.matches("\\d+"));
```
**Answer:** `true`

---

**Q177.** What is the output?
```java
String s = "hello123";
System.out.println(s.matches("[a-z]+\\d+"));
```
**Answer:** `true`

---

**Q178.** What is the output?
```java
int[] arr = {1, 2, 3, 4, 5};
System.out.println(java.util.Arrays.binarySearch(arr, 3));
```
**Answer:** `2`

---

**Q179.** What is the output?
```java
int[][] a = {{1,2},{3,4}};
int[][] b = {{5,6},{7,8}};
int[][] c = new int[2][2];
for (int i = 0; i < 2; i++)
    for (int j = 0; j < 2; j++)
        c[i][j] = a[i][j] + b[i][j];
System.out.println(c[0][0] + " " + c[1][1]);
```
**Answer:** `6 12`

---

**Q180.** What is the output?
```java
import java.util.PriorityQueue;
PriorityQueue<Integer> pq = new PriorityQueue<>();
pq.add(5); pq.add(1); pq.add(3);
System.out.println(pq.poll());
System.out.println(pq.poll());
```
**Answer:**
```
1
3
```
(PriorityQueue is a min-heap by default)

---

**Q181.** What is the output?
```java
class A {
    static { System.out.println("Static A"); }
    A() { System.out.println("Constructor A"); }
}
public class Main {
    public static void main(String[] args) {
        A a1 = new A();
        A a2 = new A();
    }
}
```
**Answer:**
```
Static A
Constructor A
Constructor A
```
(Static block runs only once, constructor runs per object)

---

**Q182.** What is the output?
```java
int[] arr = new int[3];
java.util.Arrays.fill(arr, 7);
System.out.println(java.util.Arrays.toString(arr));
```
**Answer:** `[7, 7, 7]`

---

**Q183.** What is the output?
```java
String s = "Hello World Java";
System.out.println(s.split(" ").length);
```
**Answer:** `3`

---

**Q184.** What is the output?
```java
List<Integer> list = List.of(5, 2, 8, 1, 9, 3);
int max = list.stream().max(Integer::compareTo).get();
System.out.println(max);
```
**Answer:** `9`

---

**Q185.** What is the output?
```java
Map<String, Long> freq = List.of("a","b","a","c","b","a")
    .stream()
    .collect(java.util.stream.Collectors.groupingBy(s -> s, java.util.stream.Collectors.counting()));
System.out.println(freq.get("a"));
```
**Answer:** `3`

---

**Q186.** What is the output?
```java
int x = 5;
int y = 10;
x = x ^ y;
y = x ^ y;
x = x ^ y;
System.out.println(x + " " + y);
```
**Answer:** `10 5` (XOR swap)

---

**Q187.** What is the output?
```java
class A {
    void method(int x) { System.out.println("int: " + x); }
    void method(double x) { System.out.println("double: " + x); }
}
public class Main {
    public static void main(String[] args) {
        new A().method(5);
        new A().method(5.0);
    }
}
```
**Answer:**
```
int: 5
double: 5.0
```
(Method overloading resolved at compile time)

---

**Q188.** What is the output?
```java
var list = new java.util.ArrayList<String>();
list.add("Java");
list.add("Python");
list.forEach(System.out::println);
```
**Answer:**
```
Java
Python
```

---

**Q189.** What is the output?
```java
class Parent {
    String name = "Parent";
    void display() { System.out.println(name); }
}
class Child extends Parent {
    String name = "Child";
}
public class Main {
    public static void main(String[] args) {
        Parent p = new Child();
        p.display();
    }
}
```
**Answer:** `Parent` (Method `display()` uses Parent's `name` field; fields are not polymorphic)

---

**Q190.** What is the output?
```java
interface A { default void hello() { System.out.println("A"); } }
interface B { default void hello() { System.out.println("B"); } }
class C implements A, B {
    public void hello() { A.super.hello(); }
}
new C().hello();
```
**Answer:** `A` (Explicitly calling A's default method resolves the diamond problem)

---

**Q191.** What is the output?
```java
List<Integer> nums = List.of(1,2,3,4,5,6,7,8,9,10);
int sum = nums.stream()
              .filter(n -> n % 2 == 0)
              .mapToInt(Integer::intValue)
              .sum();
System.out.println(sum);
```
**Answer:** `30` (2+4+6+8+10)

---

**Q192.** What is the output?
```java
String text = "Java";
System.out.println(text.chars()
    .mapToObj(c -> String.valueOf((char)c))
    .collect(java.util.stream.Collectors.joining("-")));
```
**Answer:** `J-a-v-a`

---

**Q193.** What is the output?
```java
int n = 153;
int temp = n, sum = 0;
while (temp != 0) {
    int d = temp % 10;
    sum += d * d * d;
    temp /= 10;
}
System.out.println(n == sum ? "Armstrong" : "Not Armstrong");
```
**Answer:** `Armstrong`

---

**Q194.** What is the output?
```java
String s = "racecar";
String rev = new StringBuilder(s).reverse().toString();
System.out.println(s.equals(rev) ? "Palindrome" : "Not Palindrome");
```
**Answer:** `Palindrome`

---

**Q195.** What is the output?
```java
int n = 17;
boolean prime = n > 1;
for (int i = 2; i * i <= n && prime; i++) {
    if (n % i == 0) prime = false;
}
System.out.println(prime ? "Prime" : "Not Prime");
```
**Answer:** `Prime`

---

**Q196.** What is the output?
```java
List<Integer> list = new ArrayList<>(List.of(1,2,3,4,5));
java.util.Collections.reverse(list);
System.out.println(list);
```
**Answer:** `[5, 4, 3, 2, 1]`

---

**Q197.** What is the output?
```java
List<Integer> list = new ArrayList<>(List.of(5,3,1,4,2));
java.util.Collections.sort(list, (a, b) -> b - a);
System.out.println(list);
```
**Answer:** `[5, 4, 3, 2, 1]` (Descending sort via comparator)

---

**Q198.** What is the output?
```java
Map<String, Integer> map = Map.of("a", 1, "b", 2, "c", 3);
int total = map.values().stream().mapToInt(Integer::intValue).sum();
System.out.println(total);
```
**Answer:** `6`

---

**Q199.** What is the output?
```java
class A {
    int x = 5;
    void show() { System.out.println(this.x); }
}
class B extends A {
    int x = 10;
    void show() { System.out.println(this.x); }
}
public class Main {
    public static void main(String[] args) {
        A a = new B();
        a.show();
    }
}
```
**Answer:** `10` (Runtime polymorphism; `show()` in B is called, and `this.x` refers to B's x)

---

**Q200.** What is the output?
```java
class Wrapper {
    int val;
    Wrapper(int v) { this.val = v; }
}
static void change(Wrapper w) { w.val = 99; }
public static void main(String[] args) {
    Wrapper w = new Wrapper(10);
    change(w);
    System.out.println(w.val);
}
```
**Answer:** `99` (Objects are passed by reference; the field is mutated)

---

## 🔴 HARD (Q201–Q300)

---

**Q201.** What is the output?
```java
class A {
    A() {
        System.out.println(getVal());
    }
    int getVal() { return 1; }
}
class B extends A {
    int x = 10;
    int getVal() { return x; }
}
new B();
```
**Answer:** `0`
**Reason:** When B's constructor calls `super()` (A's constructor), `getVal()` dispatches to B's overridden version. But B's field `x` hasn't been initialized yet (still 0 at this point).

---

**Q202.** What is the output?
```java
public class Main {
    static int x = 0;
    public static void main(String[] args) {
        try {
            method();
        } catch (Exception e) {
            x += 10;
        } finally {
            x += 1;
        }
        System.out.println(x);
    }
    static void method() throws Exception {
        try {
            throw new Exception();
        } finally {
            x += 100;
        }
    }
}
```
**Answer:** `111`
(method's finally adds 100 → catch adds 10 → main's finally adds 1)

---

**Q203.** What is the output?
```java
public class Main {
    public static void main(String[] args) {
        String s = "Java";
        switch (s) {
            case "Java": System.out.print("J ");
            case "Python": System.out.print("P ");
            default: System.out.print("D");
        }
    }
}
```
**Answer:** `J P D` (Fall-through: no break statements)

---

**Q204.** What is the output?
```java
class A {
    static String name = "A";
    static { name = "A_static"; }
    { name = "A_instance"; }
    A() { name = "A_constructor"; }
}
public class Main {
    public static void main(String[] args) {
        new A();
        new A();
        System.out.println(A.name);
    }
}
```
**Answer:** `A_constructor`
(Execution order: static block (once) → instance block → constructor. Second `new A()` runs instance block then constructor again.)

---

**Q205.** What is the output?
```java
public class Main {
    public static void main(String[] args) {
        System.out.println(test());
    }
    static int test() {
        try {
            return 1;
        } finally {
            return 2;
        }
    }
}
```
**Answer:** `2`
(The `finally` block's `return` overrides the `try` block's `return`)

---

**Q206.** What is the output?
```java
public class Main {
    static int i = 0;
    public static void main(String[] args) {
        for (i = 0; i < 10; i = i + 1) {
            if (i == 5) {
                i = i + 3;
                continue;
            }
            System.out.print(i + " ");
        }
    }
}
```
**Answer:** `0 1 2 3 4 9 `
(At i=5: i becomes 8, continue skips print, then i++ makes it 9, 9 is printed, then i becomes 10 and loop ends)

Wait, let me re-check: i=5, i=i+3=8, continue, then increment: i=9. 9<10, print 9. Then i=10, loop ends.
**Answer:** `0 1 2 3 4 9 `

---

**Q207.** What is the output?
```java
public class Main {
    public static void main(String[] args) {
        int x = 10;
        System.out.println(x == 10 ? x > 5 ? "A" : "B" : "C");
    }
}
```
**Answer:** `A` (Nested ternary: x==10 is true → x>5 is true → "A")

---

**Q208.** What is the output?
```java
class A {
    private void method() { System.out.println("A"); }
    void call() { method(); }
}
class B extends A {
    void method() { System.out.println("B"); }
}
public class Main {
    public static void main(String[] args) {
        A obj = new B();
        obj.call();
    }
}
```
**Answer:** `A`
(Private methods are NOT overridden; `method()` in A is called since `call()` is defined in A and calls its own private method)

---

**Q209.** What is the output?
```java
public class Main {
    static int count = 0;
    public static void main(String[] args) {
        try {
            recurse(0);
        } catch (StackOverflowError e) {
            System.out.println("Overflow at: " + count);
        }
    }
    static void recurse(int n) {
        count = n;
        recurse(n + 1);
    }
}
```
**Answer:** Some large number (e.g., ~10000–20000) — it prints `Overflow at: <N>` where N depends on the JVM stack size. The key concept is `StackOverflowError`.

---

**Q210.** What is the output?
```java
import java.util.concurrent.atomic.AtomicInteger;
AtomicInteger ai = new AtomicInteger(5);
System.out.println(ai.getAndIncrement());
System.out.println(ai.incrementAndGet());
System.out.println(ai.compareAndSet(7, 100));
System.out.println(ai.get());
```
**Answer:**
```
5
7
true
100
```

---

**Q211.** What is the output?
```java
class A {
    final void show() { System.out.println("A show"); }
}
class B extends A {
    // void show() {} // would cause compile error
    void display() { show(); }
}
public class Main {
    public static void main(String[] args) {
        new B().display();
    }
}
```
**Answer:** `A show`

---

**Q212.** What is the output?
```java
List<String> list = List.of("a","b","c","d","e");
list.stream()
    .skip(2)
    .limit(2)
    .forEach(System.out::println);
```
**Answer:**
```
c
d
```

---

**Q213.** What is the output?
```java
String result = java.util.stream.IntStream.rangeClosed(1, 5)
    .filter(n -> n % 2 != 0)
    .mapToObj(String::valueOf)
    .collect(java.util.stream.Collectors.joining("+"));
System.out.println(result);
```
**Answer:** `1+3+5`

---

**Q214.** What is the output?
```java
Map<Boolean, List<Integer>> partitioned = List.of(1,2,3,4,5,6).stream()
    .collect(java.util.stream.Collectors.partitioningBy(n -> n % 2 == 0));
System.out.println(partitioned.get(true));
System.out.println(partitioned.get(false));
```
**Answer:**
```
[2, 4, 6]
[1, 3, 5]
```

---

**Q215.** What is the output?
```java
Map<Integer, List<String>> grouped = List.of("hi","hello","hey","world","wow").stream()
    .collect(java.util.stream.Collectors.groupingBy(String::length));
System.out.println(grouped.get(2));
System.out.println(grouped.get(5));
```
**Answer:**
```
[hi]
[hello, world]
```

---

**Q216.** What is the output?
```java
class Node {
    int data;
    Node next;
    Node(int d) { data = d; }
}
Node head = new Node(1);
head.next = new Node(2);
head.next.next = new Node(3);
Node curr = head;
while (curr != null) {
    System.out.print(curr.data + " ");
    curr = curr.next;
}
```
**Answer:** `1 2 3 `

---

**Q217.** What is the output?
```java
interface Transformer<T, R> {
    R transform(T input);
}
Transformer<String, Integer> length = s -> s.length();
System.out.println(length.transform("Hello World"));
```
**Answer:** `11`

---

**Q218.** What is the output?
```java
class Outer {
    static int x = 10;
    static class Inner {
        void show() { System.out.println(x); }
    }
}
new Outer.Inner().show();
```
**Answer:** `10` (Static nested class can access outer static members)

---

**Q219.** What is the output?
```java
Runnable r = new Runnable() {
    public void run() { System.out.println("Anonymous class"); }
};
r.run();
```
**Answer:** `Anonymous class`

---

**Q220.** What is the output?
```java
interface Check {
    boolean test(int n);
}
Check isEven = n -> n % 2 == 0;
Check isPositive = n -> n > 0;
int n = 4;
System.out.println(isEven.test(n) && isPositive.test(n));
```
**Answer:** `true`

---

**Q221.** What is the output?
```java
class MyThread extends Thread {
    public void run() {
        System.out.println("Thread: " + Thread.currentThread().getName());
    }
}
new MyThread().start();
```
**Answer:** `Thread: Thread-0` (or similar; thread name may vary)

---

**Q222.** What is the output?
```java
Thread t = new Thread(() -> System.out.println("Lambda thread"));
t.start();
```
**Answer:** `Lambda thread`

---

**Q223.** What is the output?
```java
synchronized void method() {
    System.out.println("synchronized");
}
```
**Answer:** This is valid; calling `method()` prints `synchronized`. The `synchronized` keyword ensures only one thread executes at a time.

---

**Q224.** What is the output?
```java
class Counter {
    private volatile int count = 0;
    void increment() { count++; }
    int getCount() { return count; }
}
```
**Answer:** `volatile` ensures visibility across threads but does NOT make `count++` atomic. For atomicity, use `AtomicInteger`. This is a conceptual answer question.

---

**Q225.** What is the output?
```java
java.util.concurrent.ExecutorService exec = java.util.concurrent.Executors.newFixedThreadPool(2);
for (int i = 0; i < 3; i++) {
    final int num = i;
    exec.submit(() -> System.out.println("Task " + num));
}
exec.shutdown();
```
**Answer:** Tasks 0, 1, 2 printed in some order (thread scheduling is non-deterministic). e.g.:
```
Task 0
Task 1
Task 2
```

---

**Q226.** What is the output?
```java
java.util.concurrent.Future<Integer> future =
    java.util.concurrent.Executors.newSingleThreadExecutor().submit(() -> 42);
System.out.println(future.get());
```
**Answer:** `42`

---

**Q227.** What is the output?
```java
class A implements Cloneable {
    int[] arr = {1, 2, 3};
    protected Object clone() throws CloneNotSupportedException {
        return super.clone();
    }
}
public class Main {
    public static void main(String[] args) throws Exception {
        A a1 = new A();
        A a2 = (A) a1.clone();
        a2.arr[0] = 99;
        System.out.println(a1.arr[0]);
    }
}
```
**Answer:** `99`
(Shallow clone: the `arr` reference is copied, not the array itself — both a1 and a2 share the same array)

---

**Q228.** What is the output?
```java
List<Integer> list = new ArrayList<>(List.of(1,2,3,4,5));
for (Integer i : list) {
    if (i == 3) list.remove(i);
}
System.out.println(list);
```
**Answer:** Throws `ConcurrentModificationException`
(Modifying a list while iterating with enhanced for-each)

---

**Q229.** What is the output?
```java
List<Integer> list = new ArrayList<>(List.of(1,2,3,4,5));
Iterator<Integer> it = list.iterator();
while (it.hasNext()) {
    if (it.next() == 3) it.remove();
}
System.out.println(list);
```
**Answer:** `[1, 2, 4, 5]` (Safe removal using Iterator.remove())

---

**Q230.** What is the output?
```java
Map<String, Integer> map = new java.util.LinkedHashMap<>();
map.put("c", 3); map.put("a", 1); map.put("b", 2);
map.forEach((k, v) -> System.out.print(k + " "));
```
**Answer:** `c a b ` (LinkedHashMap maintains insertion order)

---

**Q231.** What is the output?
```java
class A {
    int x;
    A(int x) { this.x = x; }
    public boolean equals(Object o) {
        if (!(o instanceof A)) return false;
        return this.x == ((A)o).x;
    }
    public int hashCode() { return x; }
}
java.util.HashSet<A> set = new java.util.HashSet<>();
set.add(new A(5));
set.add(new A(5));
System.out.println(set.size());
```
**Answer:** `1` (equals() and hashCode() properly overridden; duplicates rejected)

---

**Q232.** What is the output?
```java
class A {
    int x;
    A(int x) { this.x = x; }
    // No equals/hashCode override
}
java.util.HashSet<A> set = new java.util.HashSet<>();
set.add(new A(5));
set.add(new A(5));
System.out.println(set.size());
```
**Answer:** `2` (Without overriding, uses Object's identity-based equals/hashCode)

---

**Q233.** What is the output?
```java
String s = new String("test");
String intern = s.intern();
String literal = "test";
System.out.println(s == intern);
System.out.println(intern == literal);
```
**Answer:**
```
false
true
```
(`intern()` returns the pool reference; literal is also from pool; `s` is a heap object)

Wait: `s.intern()` returns the reference from the pool. Since "test" literal was already in the pool, `intern` == `literal` (both point to pool). But `s` is a new heap object, so `s != intern`.

---

**Q234.** What is the output?
```java
int a = 5, b = 10;
System.out.println(a++ + ++b);
```
**Answer:** `16` (5 + 11 = 16; a becomes 6, b becomes 11)

---

**Q235.** What is the output?
```java
public class Main {
    public static void main(String[] args) {
        int x = 1;
        for (int i = 0; i < 10; i++) x *= 2;
        System.out.println(x);
    }
}
```
**Answer:** `1024`

---

**Q236.** What is the output?
```java
class A {
    void show() { System.out.println("A"); }
}
class B extends A {
    void show() { System.out.println("B"); }
}
class C extends B {
    void show() {
        super.show();
        System.out.println("C");
    }
}
new C().show();
```
**Answer:**
```
B
C
```

---

**Q237.** What is the output?
```java
interface I {
    static void greet() { System.out.println("Hello from Interface"); }
}
I.greet();
```
**Answer:** `Hello from Interface` (Static interface methods, Java 8+)

---

**Q238.** What is the output?
```java
interface I {
    private void helper() { System.out.println("helper"); }
    default void greet() { helper(); }
}
class A implements I {}
new A().greet();
```
**Answer:** `helper` (Private interface methods, Java 9+)

---

**Q239.** What is the output?
```java
sealed interface Shape permits Circle, Square {}
record Circle(double r) implements Shape {}
record Square(double s) implements Shape {}

Shape shape = new Circle(5.0);
String result = switch (shape) {
    case Circle c -> "Circle r=" + c.r();
    case Square s -> "Square s=" + s.s();
};
System.out.println(result);
```
**Answer:** `Circle r=5.0` (Pattern matching + sealed interfaces, Java 17+)

---

**Q240.** What is the output?
```java
Object obj = "Hello";
if (obj instanceof String s) {
    System.out.println(s.toUpperCase());
}
```
**Answer:** `HELLO` (Pattern matching instanceof, Java 16+)

---

**Q241.** What is the output?
```java
String text = """
        Hello
        World
        """;
System.out.println(text.lines().count());
```
**Answer:** `2` (Text blocks, Java 15+; trailing newline creates empty final line but `lines()` excludes it)

---

**Q242.** What is the output?
```java
java.util.stream.IntStream.iterate(0, n -> n + 2)
    .limit(5)
    .forEach(System.out::print);
```
**Answer:** `0246810` — Wait:
0, 2, 4, 6, 8 (5 elements)
**Answer:** `02468`

---

**Q243.** What is the output?
```java
java.util.stream.Stream.of(1, 2, 3, 4, 5)
    .peek(n -> System.out.print("peek:" + n + " "))
    .filter(n -> n % 2 == 0)
    .forEach(n -> System.out.print("out:" + n + " "));
```
**Answer:** `peek:1 peek:2 out:2 peek:3 peek:4 out:4 peek:5 `
(Streams are lazy; peek and filter run element-by-element)

---

**Q244.** What is the output?
```java
List<Integer> nums = List.of(1,2,3,4,5);
boolean allPositive = nums.stream().allMatch(n -> n > 0);
boolean anyGreaterThan4 = nums.stream().anyMatch(n -> n > 4);
boolean noneNegative = nums.stream().noneMatch(n -> n < 0);
System.out.println(allPositive + " " + anyGreaterThan4 + " " + noneNegative);
```
**Answer:** `true true true`

---

**Q245.** What is the output?
```java
java.util.OptionalInt opt = java.util.stream.IntStream.of(3, 1, 4, 1, 5)
    .filter(n -> n > 10)
    .findFirst();
System.out.println(opt.isPresent());
```
**Answer:** `false`

---

**Q246.** What is the output?
```java
class A {
    {
        System.out.println("A instance");
    }
    static {
        System.out.println("A static");
    }
    A() {
        System.out.println("A constructor");
    }
}
class B extends A {
    static {
        System.out.println("B static");
    }
    {
        System.out.println("B instance");
    }
    B() {
        System.out.println("B constructor");
    }
}
new B();
```
**Answer:**
```
A static
B static
A instance
A constructor
B instance
B constructor
```

---

**Q247.** What is the output?
```java
class A {
    public String toString() { return "A"; }
    public boolean equals(Object o) { return true; }
}
A a1 = new A();
A a2 = new A();
System.out.println(a1.equals(a2));
System.out.println(a1 == a2);
```
**Answer:**
```
true
false
```
(`equals()` returns true, but `==` checks reference identity)

---

**Q248.** What is the output?
```java
Integer a = 127;
Integer b = 127;
System.out.println(a == b);

Integer c = 128;
Integer d = 128;
System.out.println(c == d);
```
**Answer:**
```
true
false
```
(Integer cache: -128 to 127 are cached; outside this range, new objects are created)

---

**Q249.** What is the output?
```java
Integer x = null;
int y = x;
System.out.println(y);
```
**Answer:** Throws `NullPointerException` (Unboxing null Integer throws NPE)

---

**Q250.** What is the output?
```java
List<Object> list = new ArrayList<>();
list.add(1);
list.add("hello");
list.add(3.14);
list.forEach(item -> System.out.print(item.getClass().getSimpleName() + " "));
```
**Answer:** `Integer String Double `

---

**Q251.** What is the output?
```java
class Stack<T> {
    private java.util.LinkedList<T> list = new java.util.LinkedList<>();
    void push(T item) { list.addFirst(item); }
    T pop() { return list.removeFirst(); }
    T peek() { return list.getFirst(); }
}
Stack<Integer> s = new Stack<>();
s.push(1); s.push(2); s.push(3);
System.out.println(s.pop());
System.out.println(s.peek());
```
**Answer:**
```
3
2
```

---

**Q252.** What is the output?
```java
Map<String, Integer> map = new HashMap<>();
map.put("a", 1);
map.put("b", 2);
map.entrySet().stream()
    .sorted(Map.Entry.comparingByValue(java.util.Comparator.reverseOrder()))
    .forEach(e -> System.out.println(e.getKey() + "=" + e.getValue()));
```
**Answer:**
```
b=2
a=1
```

---

**Q253.** What is the output?
```java
class Pair<A, B> {
    final A first;
    final B second;
    Pair(A a, B b) { first = a; second = b; }
    public String toString() { return "(" + first + ", " + second + ")"; }
}
System.out.println(new Pair<>(1, "hello"));
System.out.println(new Pair<>("key", true));
```
**Answer:**
```
(1, hello)
(key, true)
```

---

**Q254.** What is the output?
```java
@FunctionalInterface
interface TriFunction<A, B, C, R> {
    R apply(A a, B b, C c);
}
TriFunction<Integer, Integer, Integer, Integer> sum3 = (a, b, c) -> a + b + c;
System.out.println(sum3.apply(1, 2, 3));
```
**Answer:** `6`

---

**Q255.** What is the output?
```java
java.util.function.Function<Integer, Integer> doubleIt = x -> x * 2;
java.util.function.Function<Integer, Integer> addThree = x -> x + 3;
java.util.function.Function<Integer, Integer> combined = doubleIt.andThen(addThree);
System.out.println(combined.apply(5));
```
**Answer:** `13` (5*2=10, then 10+3=13)

---

**Q256.** What is the output?
```java
java.util.function.Function<Integer, Integer> doubleIt = x -> x * 2;
java.util.function.Function<Integer, Integer> addThree = x -> x + 3;
java.util.function.Function<Integer, Integer> composed = doubleIt.compose(addThree);
System.out.println(composed.apply(5));
```
**Answer:** `16` (`compose` applies addThree first: 5+3=8, then 8*2=16)

---

**Q257.** What is the output?
```java
java.util.function.Predicate<Integer> isEven = n -> n % 2 == 0;
java.util.function.Predicate<Integer> isPositive = n -> n > 0;
java.util.function.Predicate<Integer> combined = isEven.and(isPositive);
System.out.println(combined.test(4));
System.out.println(combined.test(-2));
```
**Answer:**
```
true
false
```

---

**Q258.** What is the output?
```java
class A {
    static void show() { System.out.println("A static"); }
    void display() { System.out.println("A instance"); }
}
class B extends A {
    static void show() { System.out.println("B static"); }
    void display() { System.out.println("B instance"); }
}
A obj = new B();
obj.show();      // resolved at compile time
obj.display();   // resolved at runtime
```
**Answer:**
```
A static
B instance
```

---

**Q259.** What is the output?
```java
class Resource implements AutoCloseable {
    Resource() { System.out.println("Opened"); }
    public void close() { System.out.println("Closed"); }
}
try (Resource r = new Resource()) {
    System.out.println("Using");
}
```
**Answer:**
```
Opened
Using
Closed
```
(Try-with-resources auto-calls `close()`)

---

**Q260.** What is the output?
```java
class Resource implements AutoCloseable {
    Resource() { System.out.println("Opened"); }
    public void close() { System.out.println("Closed"); }
    void use() { throw new RuntimeException("Error in use"); }
}
try (Resource r = new Resource()) {
    r.use();
} catch (Exception e) {
    System.out.println("Caught: " + e.getMessage());
}
```
**Answer:**
```
Opened
Closed
Caught: Error in use
```
(`close()` is called before the catch block)

---

**Q261.** What is the output?
```java
int[] arr = new int[]{1, 2, 3, 4, 5};
int result = java.util.Arrays.stream(arr).reduce(0, (a, b) -> a ^ b);
System.out.println(result);
```
**Answer:** `1` (0^1=1, 1^2=3, 3^3=0, 0^4=4, 4^5=1)

---

**Q262.** What is the output?
```java
Map<String, List<Integer>> map = new HashMap<>();
map.computeIfAbsent("key", k -> new ArrayList<>()).add(1);
map.computeIfAbsent("key", k -> new ArrayList<>()).add(2);
System.out.println(map.get("key"));
```
**Answer:** `[1, 2]`
(`computeIfAbsent` returns existing value if key present)

---

**Q263.** What is the output?
```java
int n = 6;
String result = java.util.stream.IntStream.rangeClosed(1, n)
    .filter(i -> n % i == 0)
    .mapToObj(String::valueOf)
    .collect(java.util.stream.Collectors.joining(","));
System.out.println(result);
```
**Answer:** `1,2,3,6` (Divisors of 6)

---

**Q264.** What is the output?
```java
class A {
    int val;
    A(int v) { val = v; }
    public int hashCode() { return val % 2; }
    public boolean equals(Object o) { return o instanceof A && ((A)o).val == val; }
}
HashMap<A, String> map = new HashMap<>();
A a = new A(3);
map.put(a, "three");
a.val = 5;  // mutate key!
System.out.println(map.get(a));
System.out.println(map.get(new A(3)));
```
**Answer:**
```
null
null
```
(Mutating a key changes its hashCode, making it unretrievable from the HashMap)

---

**Q265.** What is the output?
```java
java.util.Deque<Integer> deque = new java.util.ArrayDeque<>();
deque.addFirst(1);
deque.addLast(2);
deque.addFirst(0);
System.out.println(deque);
System.out.println(deque.peekFirst());
System.out.println(deque.peekLast());
```
**Answer:**
```
[0, 1, 2]
0
2
```

---

**Q266.** What is the output?
```java
class A {
    void method() throws Exception {
        System.out.println("A");
    }
}
class B extends A {
    void method() throws RuntimeException { // narrowing checked exception to unchecked
        System.out.println("B");
    }
}
A obj = new B();
try { obj.method(); } catch (Exception e) {}
```
**Answer:** `B`

---

**Q267.** What is the output?
```java
String s = "hello world hello java hello";
long helloCount = java.util.Arrays.stream(s.split(" "))
    .filter(w -> w.equals("hello"))
    .count();
System.out.println(helloCount);
```
**Answer:** `3`

---

**Q268.** What is the output?
```java
List<String> list = new ArrayList<>(List.of("banana","apple","cherry","date"));
list.sort(java.util.Comparator.comparingInt(String::length).thenComparing(java.util.Comparator.naturalOrder()));
System.out.println(list);
```
**Answer:** `[date, apple, banana, cherry]`
(Sort by length, then alphabetically for same length)

---

**Q269.** What is the output?
```java
java.util.stream.Collector<Integer, ?, Integer> sumCollector =
    java.util.stream.Collector.of(
        () -> new int[]{0},
        (acc, n) -> acc[0] += n,
        (a, b) -> { a[0] += b[0]; return a; },
        acc -> acc[0]
    );
int result = List.of(1,2,3,4,5).stream().collect(sumCollector);
System.out.println(result);
```
**Answer:** `15`

---

**Q270.** What is the output?
```java
java.util.concurrent.CompletableFuture<Integer> cf =
    java.util.concurrent.CompletableFuture.supplyAsync(() -> 10)
        .thenApply(x -> x * 2)
        .thenApply(x -> x + 5);
System.out.println(cf.get());
```
**Answer:** `25`

---

**Q271.** What is the output?
```java
class A {
    int x = 1;
    A() { x = 2; }
    { x = 3; }
}
System.out.println(new A().x);
```
**Answer:** `2`
Order: field init (x=1) → instance block (x=3) → constructor (x=2). Final value: 2.

---

**Q272.** What is the output?
```java
interface Marker {}
class A implements Marker {}
Object obj = new A();
System.out.println(obj instanceof Marker);
System.out.println(obj instanceof A);
System.out.println(obj instanceof Object);
```
**Answer:**
```
true
true
true
```

---

**Q273.** What is the output?
```java
class A {
    int[] arr;
    A(int[] a) { this.arr = a; }
}
int[] data = {1, 2, 3};
A obj1 = new A(data);
A obj2 = new A(data);
obj2.arr[0] = 99;
System.out.println(obj1.arr[0]);
```
**Answer:** `99` (Both obj1 and obj2 hold a reference to the same `data` array)

---

**Q274.** What is the output?
```java
List<Integer> nums = List.of(3, 1, 4, 1, 5, 9, 2, 6);
java.util.Map<Boolean, List<Integer>> result = nums.stream()
    .collect(java.util.stream.Collectors.partitioningBy(n -> n > 4));
System.out.println(result.get(true));
```
**Answer:** `[5, 9, 6]`

---

**Q275.** What is the output?
```java
class A {
    protected A() { System.out.println("A created"); }
    protected void finalize() { System.out.println("A finalized"); }
}
new A();
System.gc();
System.out.println("Done");
```
**Answer:**
```
A created
Done
```
(GC is not guaranteed to run immediately; `finalize()` may or may not print. "Done" is always printed. Note: `finalize()` is deprecated since Java 9.)

---

**Q276.** What is the output?
```java
String result = java.util.stream.Stream.of("a","b","c","d")
    .reduce("", (acc, s) -> acc + s.toUpperCase());
System.out.println(result);
```
**Answer:** `ABCD`

---

**Q277.** What is the output?
```java
Map<String, Integer> map = new HashMap<>(Map.of("a",1,"b",2,"c",3));
map.replaceAll((k, v) -> v * 10);
System.out.println(map.get("b"));
```
**Answer:** `20`

---

**Q278.** What is the output?
```java
List<Integer> list = List.of(1,2,3,4,5);
java.util.OptionalInt opt = list.stream()
    .mapToInt(Integer::intValue)
    .filter(n -> n > 3)
    .findAny();
System.out.println(opt.isPresent());
System.out.println(opt.getAsInt() > 3);
```
**Answer:**
```
true
true
```

---

**Q279.** What is the output?
```java
class A<T extends Number & Comparable<T>> {
    T max(T a, T b) { return a.compareTo(b) >= 0 ? a : b; }
}
System.out.println(new A<Integer>().max(5, 10));
System.out.println(new A<Double>().max(3.14, 2.71));
```
**Answer:**
```
10
3.14
```

---

**Q280.** What is the output?
```java
class Builder {
    private String name = "";
    private int age = 0;
    Builder name(String n) { this.name = n; return this; }
    Builder age(int a) { this.age = a; return this; }
    String build() { return name + " (" + age + ")"; }
}
System.out.println(new Builder().name("Alice").age(25).build());
```
**Answer:** `Alice (25)` (Builder pattern with method chaining)

---

**Q281.** What is the output?
```java
java.util.stream.Stream<java.util.stream.Stream<Integer>> nested =
    java.util.stream.Stream.of(
        java.util.stream.Stream.of(1, 2),
        java.util.stream.Stream.of(3, 4)
    );
nested.flatMap(s -> s).forEach(System.out::print);
```
**Answer:** `1234`

---

**Q282.** What is the output?
```java
int result = 0;
outer:
for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
        if (i == 1 && j == 1) break outer;
        result++;
    }
}
System.out.println(result);
```
**Answer:** `4` (Breaks out of both loops when i=1,j=1; counts: (0,0),(0,1),(0,2),(1,0) = 4)

---

**Q283.** What is the output?
```java
int result = 0;
outer:
for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++) {
        if (j == 1) continue outer;
        result++;
    }
}
System.out.println(result);
```
**Answer:** `3` (Each i-iteration: only j=0 is counted; j=1 continues outer. 3 i-values × 1 count = 3)

---

**Q284.** What is the output?
```java
class ImmutablePoint {
    private final int x, y;
    ImmutablePoint(int x, int y) { this.x = x; this.y = y; }
    ImmutablePoint translate(int dx, int dy) { return new ImmutablePoint(x + dx, y + dy); }
    public String toString() { return "(" + x + "," + y + ")"; }
}
ImmutablePoint p = new ImmutablePoint(1, 2);
ImmutablePoint q = p.translate(3, 4);
System.out.println(p);
System.out.println(q);
```
**Answer:**
```
(1,2)
(4,6)
```

---

**Q285.** What is the output?
```java
@interface MyAnnotation {
    String value() default "default";
}
@MyAnnotation("hello")
class A {}
String val = A.class.getAnnotation(MyAnnotation.class).value();
System.out.println(val);
```
**Answer:** `hello` (Reflection to read annotation value)

---

**Q286.** What is the output?
```java
class A {
    void method(Object o) { System.out.println("Object"); }
    void method(String s) { System.out.println("String"); }
}
A a = new A();
a.method("hello");
a.method(null);
```
**Answer:**
```
String
String
```
(Most specific method wins; `null` is compatible with String which is more specific than Object)

---

**Q287.** What is the output?
```java
class A {
    void method(String s) { System.out.println("String"); }
    void method(Integer i) { System.out.println("Integer"); }
}
A a = new A();
a.method(null); // ambiguous
```
**Answer:** Compile error: `reference to method is ambiguous`
(null is compatible with both String and Integer; neither is more specific)

---

**Q288.** What is the output?
```java
class A {
    static int x = 0;
    static { x = 10; }
    static int y = x * 2;
}
System.out.println(A.y);
```
**Answer:** `20` (Static block runs before `y` assignment if declared after, but here x=10 before y=x*2)

Wait, static initializers run in textual order:
1. `static int x = 0;` → x=0
2. `static { x = 10; }` → x=10
3. `static int y = x * 2;` → y=20

**Answer:** `20`

---

**Q289.** What is the output?
```java
List<String> list = new java.util.concurrent.CopyOnWriteArrayList<>();
list.add("a"); list.add("b"); list.add("c");
for (String s : list) {
    if (s.equals("b")) list.add("d");
    System.out.print(s + " ");
}
System.out.println();
System.out.println(list);
```
**Answer:**
```
a b c 
[a, b, c, d]
```
(CopyOnWriteArrayList allows safe modification during iteration; iterator uses a snapshot)

---

**Q290.** What is the output?
```java
java.util.concurrent.locks.ReentrantLock lock = new java.util.concurrent.locks.ReentrantLock();
lock.lock();
try {
    System.out.println("Locked: " + lock.isHeldByCurrentThread());
    System.out.println("Hold count: " + lock.getHoldCount());
} finally {
    lock.unlock();
}
System.out.println("Locked after unlock: " + lock.isHeldByCurrentThread());
```
**Answer:**
```
Locked: true
Hold count: 1
Locked after unlock: false
```

---

**Q291.** What is the output?
```java
public class Main {
    public static void main(String[] args) {
        System.out.println(compute(5));
    }
    static long compute(int n) {
        return n <= 0 ? 0 : n + compute(n - 2);
    }
}
```
**Answer:** `9` (5 + compute(3) = 5 + 3 + compute(1) = 5 + 3 + 1 + compute(-1) = 9 + 0 = 9)

---

**Q292.** What is the output?
```java
int[] dp = new int[6];
dp[0] = 0; dp[1] = 1;
for (int i = 2; i < 6; i++) dp[i] = dp[i-1] + dp[i-2];
System.out.println(java.util.Arrays.toString(dp));
```
**Answer:** `[0, 1, 1, 2, 3, 5]` (Fibonacci via DP)

---

**Q293.** What is the output?
```java
class Matrix {
    static int[][] multiply(int[][] a, int[][] b) {
        int n = a.length;
        int[][] c = new int[n][n];
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                for (int k = 0; k < n; k++)
                    c[i][j] += a[i][k] * b[k][j];
        return c;
    }
}
int[][] a = {{1,2},{3,4}};
int[][] b = {{5,6},{7,8}};
int[][] c = Matrix.multiply(a, b);
System.out.println(c[0][0] + " " + c[1][1]);
```
**Answer:** `19 50`
(c[0][0] = 1*5 + 2*7 = 19; c[1][1] = 3*6 + 4*8 = 50)

---

**Q294.** What is the output?
```java
String s = "aabbccaabbcc";
java.util.Map<Character, Long> freq = s.chars()
    .mapToObj(c -> (char)c)
    .collect(java.util.stream.Collectors.groupingBy(c -> c, java.util.stream.Collectors.counting()));
System.out.println(freq.get('a'));
System.out.println(freq.get('c'));
```
**Answer:**
```
4
4
```

---

**Q295.** What is the output?
```java
java.util.concurrent.CountDownLatch latch = new java.util.concurrent.CountDownLatch(3);
for (int i = 0; i < 3; i++) {
    new Thread(() -> {
        System.out.println("Working");
        latch.countDown();
    }).start();
}
latch.await();
System.out.println("All done");
```
**Answer:**
```
Working
Working
Working
All done
```
(CountDownLatch waits for all 3 threads to call `countDown()` before "All done" prints; order of "Working" may vary)

---

**Q296.** What is the output?
```java
class A {
    String val;
    A(String v) { this.val = v; }
    public String toString() { return val; }
}
java.util.PriorityQueue<A> pq = new java.util.PriorityQueue<>(
    java.util.Comparator.comparingInt(a -> a.val.length())
);
pq.add(new A("banana"));
pq.add(new A("hi"));
pq.add(new A("apple"));
System.out.println(pq.poll());
```
**Answer:** `hi` (Shortest string by length = highest priority)

---

**Q297.** What is the output?
```java
class Graph {
    int V;
    java.util.List<Integer>[] adj;
    Graph(int v) {
        V = v;
        adj = new java.util.ArrayList[v];
        for (int i = 0; i < v; i++) adj[i] = new java.util.ArrayList<>();
    }
    void addEdge(int u, int v) { adj[u].add(v); adj[v].add(u); }
    void bfs(int start) {
        boolean[] visited = new boolean[V];
        java.util.Queue<Integer> queue = new java.util.LinkedList<>();
        visited[start] = true;
        queue.add(start);
        while (!queue.isEmpty()) {
            int node = queue.poll();
            System.out.print(node + " ");
            for (int n : adj[node]) {
                if (!visited[n]) { visited[n] = true; queue.add(n); }
            }
        }
    }
}
Graph g = new Graph(4);
g.addEdge(0, 1); g.addEdge(0, 2); g.addEdge(1, 3);
g.bfs(0);
```
**Answer:** `0 1 2 3 ` (BFS traversal order)

---

**Q298.** What is the output?
```java
int[] arr = {64, 34, 25, 12, 22, 11, 90};
for (int i = 0; i < arr.length - 1; i++)
    for (int j = 0; j < arr.length - i - 1; j++)
        if (arr[j] > arr[j+1]) {
            int t = arr[j]; arr[j] = arr[j+1]; arr[j+1] = t;
        }
System.out.println(java.util.Arrays.toString(arr));
```
**Answer:** `[11, 12, 22, 25, 34, 64, 90]` (Bubble sort)

---

**Q299.** What is the output?
```java
class Memoized {
    Map<Integer, Long> cache = new HashMap<>();
    long fib(int n) {
        if (n <= 1) return n;
        return cache.computeIfAbsent(n, k -> fib(k-1) + fib(k-2));
    }
}
System.out.println(new Memoized().fib(50));
```
**Answer:** `12586269025` (50th Fibonacci number, computed efficiently via memoization)

---

**Q300.** What is the output?
```java
class LRUCache {
    private final int capacity;
    private final java.util.LinkedHashMap<Integer, Integer> cache;
    LRUCache(int capacity) {
        this.capacity = capacity;
        cache = new java.util.LinkedHashMap<>(capacity, 0.75f, true) {
            protected boolean removeEldestEntry(java.util.Map.Entry<Integer, Integer> eldest) {
                return size() > capacity;
            }
        };
    }
    int get(int key) { return cache.getOrDefault(key, -1); }
    void put(int key, int value) { cache.put(key, value); }
}
LRUCache lru = new LRUCache(2);
lru.put(1, 10);
lru.put(2, 20);
System.out.println(lru.get(1));  // access key 1 (becomes most recent)
lru.put(3, 30);                  // evicts key 2 (LRU)
System.out.println(lru.get(2));  // key 2 was evicted
System.out.println(lru.get(3));
```
**Answer:**
```
10
-1
30
```

---

## 📌 Quick Reference Summary

| Level | Questions | Key Topics |
|-------|-----------|------------|
| 🟢 Easy (1–100) | Primitives, operators, strings, loops, arrays, Math, type casting | Core Java syntax |
| 🟡 Medium (101–200) | OOP, Collections, Streams, Lambdas, Generics, Exception handling | Java APIs & patterns |
| 🔴 Hard (201–300) | Advanced polymorphism, Concurrency, JVM internals, Design patterns, Algorithms | Advanced Java |

---
*Prepared for NIT Patna Java Exam Prep | Total: 300 Questions with Answers*
