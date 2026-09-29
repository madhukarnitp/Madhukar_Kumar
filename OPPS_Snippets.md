# Java OOP — 150 Code Snippets with Answer Key (B.Tech Syllabus)

A practice set of 150 short Java snippets covering the full B.Tech Object-Oriented Programming syllabus. For every snippet, **predict the output** (or say whether it is a **compile-time error** / **runtime exception**). The answer key with short explanations is at the end.

## How to use

- Each snippet is self-contained. Put the classes in one file; the public class is `Main`.
- Assume these imports at the top of every snippet:

```java
import java.util.*;
import java.util.function.*;
import java.util.stream.*;
import static java.lang.System.out;
```

- Tested against Java 17 semantics. Q148 (records) needs Java 16+.

## Topics

| Section | Topic | Questions |
|---|---|---|
| 1 | Classes and Objects | Q1 – Q15 |
| 2 | Constructors, `this`, `static`, Initialization | Q16 – Q30 |
| 3 | Inheritance and `super` | Q31 – Q45 |
| 4 | Polymorphism (Overloading / Overriding) | Q46 – Q60 |
| 5 | Abstraction (Abstract Classes / Interfaces) | Q61 – Q75 |
| 6 | Encapsulation, Inner Classes, Design Basics | Q76 – Q90 |
| 7 | Exception Handling | Q91 – Q105 |
| 8 | Object Class, Strings, Wrappers, Enums | Q106 – Q120 |
| 9 | Generics and Collections | Q121 – Q135 |
| 10 | Multithreading, Lambdas, Streams, Misc | Q136 – Q150 |

---

# Section 1 — Classes and Objects

### Q1
```java
class Dog { String name = "Tommy"; }
public class Main {
    public static void main(String[] args) {
        Dog d = new Dog();
        out.println(d.name);
    }
}
```

### Q2
```java
class Box { int w = 5; }
public class Main {
    public static void main(String[] args) {
        Box b1 = new Box();
        Box b2 = b1;
        b2.w = 10;
        out.println(b1.w);
    }
}
```

### Q3
```java
class P { int x; }
public class Main {
    public static void main(String[] args) {
        P p = new P();
        out.println(p.x);
    }
}
```

### Q4
```java
class D { boolean f; double d; String s; }
public class Main {
    public static void main(String[] args) {
        D o = new D();
        out.println(o.f + " " + o.d + " " + o.s);
    }
}
```

### Q5
```java
class Point {}
public class Main {
    public static void main(String[] args) {
        Point p1 = new Point();
        Point p2 = new Point();
        out.println(p1 == p2);
    }
}
```

### Q6
```java
class Calc { int add(int a, int b) { return a + b; } }
public class Main {
    public static void main(String[] args) {
        out.println(new Calc().add(3, 4));
    }
}
```

### Q7
```java
public class Main {
    static void change(int x) { x = 50; }
    public static void main(String[] args) {
        int n = 10;
        change(n);
        out.println(n);
    }
}
```

### Q8
```java
class A { int v = 1; }
public class Main {
    static void m(A a) { a.v = 99; }
    public static void main(String[] args) {
        A o = new A();
        m(o);
        out.println(o.v);
    }
}
```

### Q9
```java
class A { int v = 1; }
public class Main {
    static void m(A a) { a = new A(); a.v = 99; }
    public static void main(String[] args) {
        A o = new A();
        m(o);
        out.println(o.v);
    }
}
```

### Q10
```java
class Greeter { void hello() { out.println("Hi"); } }
public class Main {
    public static void main(String[] args) {
        new Greeter().hello();
    }
}
```

### Q11
```java
class Dog {}
public class Main {
    public static void main(String[] args) {
        Dog[] arr = new Dog[3];
        out.println(arr[0] + " " + arr.length);
    }
}
```

### Q12
```java
class Dog { String name = "Rex"; }
public class Main {
    public static void main(String[] args) {
        Dog d = null;
        out.println(d.name);
    }
}
```
What happens?

### Q13
```java
class Dog {}
public class Main {
    public static void main(String[] args) {
        Dog d1 = new Dog();
        Dog d2 = d1;
        d1 = null;
        // How many Dog objects are eligible for garbage collection here?
    }
}
```

### Q14
```java
public class Main {
    public static void main(String[] args) {
        Object o = "hello";
        out.println((o instanceof String) + " " + (o instanceof Integer));
    }
}
```

### Q15
```java
class Dog {}
public class Main {
    public static void main(String[] args) {
        Dog d = new Dog();
        out.println(d.getClass().getSimpleName());
    }
}
```

---

# Section 2 — Constructors, `this`, `static`, Initialization

### Q16
```java
class A { A() { out.println("A()"); } }
public class Main {
    public static void main(String[] args) { new A(); }
}
```

### Q17
```java
class P {
    int x;
    P(int x) { this.x = x; }
}
public class Main {
    public static void main(String[] args) { out.println(new P(7).x); }
}
```

### Q18
```java
class P { P(int x) {} }
public class Main {
    public static void main(String[] args) { P p = new P(); }
}
```

### Q19
```java
class A {
    A() { this(5); out.println("A()"); }
    A(int x) { out.println("A(int) " + x); }
}
public class Main {
    public static void main(String[] args) { new A(); }
}
```

### Q20
```java
class P {
    int x = 1;
    P(int x) { x = x; }
}
public class Main {
    public static void main(String[] args) { out.println(new P(9).x); }
}
```

### Q21
```java
class A {
    { out.println("init"); }
    A() { out.println("ctor"); }
}
public class Main {
    public static void main(String[] args) { new A(); new A(); }
}
```

### Q22
```java
class A {
    static { out.println("static"); }
    A() { out.println("ctor"); }
}
public class Main {
    public static void main(String[] args) { new A(); new A(); }
}
```

### Q23
```java
public class Main {
    static { out.println("S"); }
    public static void main(String[] args) { out.println("M"); }
}
```

### Q24
```java
class C {
    static int count;
    C() { count++; }
}
public class Main {
    public static void main(String[] args) {
        new C(); new C(); new C();
        out.println(C.count);
    }
}
```

### Q25
```java
class A {
    int i = 0;
    static int s = 0;
    A() { i++; s++; }
}
public class Main {
    public static void main(String[] args) {
        A a1 = new A();
        A a2 = new A();
        out.println(a2.i + " " + A.s);
    }
}
```

### Q26
```java
class A {
    int x = 5;
    static void f() { out.println(x); }
}
public class Main {
    public static void main(String[] args) { A.f(); }
}
```

### Q27
```java
class A {
    static { out.print("s "); }
    { out.print("i "); }
    A() { out.print("c "); }
}
public class Main {
    public static void main(String[] args) { new A(); new A(); }
}
```

### Q28
```java
public class Main {
    public static void main(String[] args) {
        final int x = 10;
        x = 20;
        out.println(x);
    }
}
```

### Q29
```java
class A {
    final int x;
    A(int v) { x = v; }
}
public class Main {
    public static void main(String[] args) { out.println(new A(4).x); }
}
```

### Q30
```java
class P {
    int x;
    P(int x) { this.x = x; }
    P(P o) { this.x = o.x; }
}
public class Main {
    public static void main(String[] args) {
        P a = new P(3);
        P b = new P(a);
        b.x = 8;
        out.println(a.x + " " + b.x);
    }
}
```

---

# Section 3 — Inheritance and `super`

### Q31
```java
class A { void f() { out.println("A"); } }
class B extends A {}
public class Main {
    public static void main(String[] args) { new B().f(); }
}
```

### Q32
```java
class A { A() { out.println("A"); } }
class B extends A { B() { out.println("B"); } }
public class Main {
    public static void main(String[] args) { new B(); }
}
```

### Q33
```java
class A { A(int x) { out.println("A" + x); } }
class B extends A {
    B() { super(5); out.println("B"); }
}
public class Main {
    public static void main(String[] args) { new B(); }
}
```

### Q34
```java
class A { A(int x) {} }
class B extends A { B() {} }
public class Main {
    public static void main(String[] args) { new B(); }
}
```

### Q35
```java
class A { void show() { out.println("A"); } }
class B extends A {
    void show() { super.show(); out.println("B"); }
}
public class Main {
    public static void main(String[] args) { new B().show(); }
}
```

### Q36
```java
class A { int x = 1; }
class B extends A { int x = 2; }
public class Main {
    public static void main(String[] args) {
        A o = new B();
        out.println(o.x);
    }
}
```

### Q37
```java
class A { void f() { out.println("A"); } }
class B extends A { void f() { out.println("B"); } }
class C extends B {}
public class Main {
    public static void main(String[] args) { new C().f(); }
}
```

### Q38
```java
class A {}
class B {}
class C extends A, B {}
public class Main {
    public static void main(String[] args) { new C(); }
}
```

### Q39
```java
final class A {}
class B extends A {}
public class Main {
    public static void main(String[] args) { new B(); }
}
```

### Q40
```java
class A { final void f() {} }
class B extends A { void f() {} }
public class Main {
    public static void main(String[] args) { new B().f(); }
}
```

### Q41
```java
class A { private int x = 5; }
class B extends A {
    void f() { out.println(x); }
}
public class Main {
    public static void main(String[] args) { new B().f(); }
}
```

### Q42
```java
class A { protected int x = 5; }
class B extends A { int get() { return x; } }
public class Main {
    public static void main(String[] args) { out.println(new B().get()); }
}
```

### Q43
```java
class A {}
class B extends A {}
public class Main {
    public static void main(String[] args) {
        A a = new A();
        B b = (B) a;
        out.println("done");
    }
}
```

### Q44
```java
class A {}
class B extends A {}
public class Main {
    public static void main(String[] args) {
        A a = new B();
        B b = (B) a;
        out.println((a instanceof B) + " " + (b instanceof A));
    }
}
```

### Q45
```java
class A {
    A() { show(); }
    void show() { out.println("A"); }
}
class B extends A {
    int x = 5;
    void show() { out.println("B" + x); }
}
public class Main {
    public static void main(String[] args) { new B(); }
}
```

---

# Section 4 — Polymorphism (Overloading / Overriding)

### Q46
```java
class M {
    void f(int a) { out.println("int"); }
    void f(double a) { out.println("double"); }
}
public class Main {
    public static void main(String[] args) {
        M m = new M();
        m.f(5);
        m.f(5.0);
    }
}
```

### Q47
```java
class M {
    void f(long a) { out.println("long"); }
    void f(Integer a) { out.println("Integer"); }
}
public class Main {
    public static void main(String[] args) { new M().f(5); }
}
```

### Q48
```java
class M {
    void f(String s) { out.println("String"); }
    void f(Object o) { out.println("Object"); }
}
public class Main {
    public static void main(String[] args) { new M().f(null); }
}
```

### Q49
```java
class M {
    void f(String s) { out.println("String"); }
    void f(Integer i) { out.println("Integer"); }
}
public class Main {
    public static void main(String[] args) { new M().f(null); }
}
```

### Q50
```java
class M {
    void f(int a) { out.println("one"); }
    void f(int... a) { out.println("var"); }
}
public class Main {
    public static void main(String[] args) {
        M m = new M();
        m.f(1);
        m.f(1, 2);
        m.f();
    }
}
```

### Q51
```java
class A { void f() { out.println("A"); } }
class B extends A { void f() { out.println("B"); } }
public class Main {
    public static void main(String[] args) {
        A a = new B();
        a.f();
    }
}
```

### Q52
```java
class A {}
class B extends A {}
class T {
    void f(A a) { out.println("A"); }
    void f(B b) { out.println("B"); }
}
public class Main {
    public static void main(String[] args) {
        A a = new B();
        new T().f(a);
    }
}
```

### Q53
```java
class A { static void f() { out.println("A"); } }
class B extends A { static void f() { out.println("B"); } }
public class Main {
    public static void main(String[] args) {
        A a = new B();
        a.f();
    }
}
```

### Q54
```java
class A { A get() { out.println("A"); return this; } }
class B extends A { B get() { out.println("B"); return this; } }
public class Main {
    public static void main(String[] args) {
        A a = new B();
        a.get();
    }
}
```

### Q55
```java
class A { public void f() {} }
class B extends A { void f() {} }
public class Main {
    public static void main(String[] args) { new B().f(); }
}
```

### Q56
```java
class A { void f(int x) {} }
class B extends A {
    @Override
    void f(long x) {}
}
public class Main {
    public static void main(String[] args) { new B(); }
}
```

### Q57
```java
class P {
    public String toString() { return "P!"; }
}
public class Main {
    public static void main(String[] args) { out.println(new P()); }
}
```

### Q58
```java
class Shape { void draw() { out.println("Shape"); } }
class Circle extends Shape { void draw() { out.println("Circle"); } }
class Square extends Shape { void draw() { out.println("Square"); } }
public class Main {
    public static void main(String[] args) {
        Shape[] s = { new Circle(), new Square() };
        for (Shape x : s) x.draw();
    }
}
```

### Q59
```java
class A {}
class B extends A { void only() { out.println("only"); } }
public class Main {
    public static void main(String[] args) {
        A a = new B();
        a.only();
    }
}
```

### Q60
```java
class A {
    int x = 10;
    int get() { return x; }
}
class B extends A {
    int x = 20;
    int get() { return x; }
}
public class Main {
    public static void main(String[] args) {
        A o = new B();
        out.println(o.x + " " + o.get());
    }
}
```

---

# Section 5 — Abstraction (Abstract Classes / Interfaces)

### Q61
```java
abstract class A { abstract void f(); }
public class Main {
    public static void main(String[] args) { A a = new A(); }
}
```

### Q62
```java
abstract class S { abstract double area(); }
class Sq extends S { double area() { return 4; } }
public class Main {
    public static void main(String[] args) {
        S s = new Sq();
        out.println(s.area());
    }
}
```

### Q63
```java
abstract class A { A() { out.println("A"); } }
class B extends A { B() { out.println("B"); } }
public class Main {
    public static void main(String[] args) { new B(); }
}
```

### Q64
```java
abstract class A { abstract void f(); }
class B extends A {}
public class Main {
    public static void main(String[] args) { new B(); }
}
```

### Q65
```java
interface I { void f(); }
class C implements I { public void f() { out.println("f"); } }
public class Main {
    public static void main(String[] args) { new C().f(); }
}
```

### Q66
```java
interface I { void f(); }
class C implements I { void f() { out.println("f"); } }
public class Main {
    public static void main(String[] args) { new C().f(); }
}
```

### Q67
```java
interface I { int X = 10; }
public class Main {
    public static void main(String[] args) { out.println(I.X + 1); }
}
```

### Q68
```java
interface I { default void hi() { out.println("hi"); } }
class C implements I {}
public class Main {
    public static void main(String[] args) { new C().hi(); }
}
```

### Q69
```java
interface A { default void f() { out.println("A"); } }
interface B { default void f() { out.println("B"); } }
class C implements A, B {}
public class Main {
    public static void main(String[] args) { new C().f(); }
}
```

### Q70
```java
interface A { default void f() { out.println("A"); } }
interface B { default void f() { out.println("B"); } }
class C implements A, B {
    public void f() { A.super.f(); B.super.f(); }
}
public class Main {
    public static void main(String[] args) { new C().f(); }
}
```

### Q71
```java
interface I { static void hi() { out.println("hi"); } }
public class Main {
    public static void main(String[] args) { I.hi(); }
}
```

### Q72
```java
interface A { void a(); }
interface B { void b(); }
class C implements A, B {
    public void a() { out.print("a "); }
    public void b() { out.print("b "); }
}
public class Main {
    public static void main(String[] args) {
        C c = new C();
        c.a();
        c.b();
    }
}
```

### Q73
```java
interface A { void a(); }
interface B extends A { void b(); }
class C implements B {
    public void a() { out.print("a "); }
    public void b() { out.print("b "); }
}
public class Main {
    public static void main(String[] args) {
        B x = new C();
        x.a();
        x.b();
    }
}
```

### Q74
```java
interface Flyer { void fly(); }
abstract class Bird implements Flyer {}
class Sparrow extends Bird {
    public void fly() { out.println("Sparrow flies"); }
}
public class Main {
    public static void main(String[] args) {
        Flyer f = new Sparrow();
        f.fly();
    }
}
```

### Q75
```java
interface Greeting { void say(); }
public class Main {
    public static void main(String[] args) {
        Greeting g = new Greeting() {
            public void say() { out.println("Hello"); }
        };
        g.say();
    }
}
```

---

# Section 6 — Encapsulation, Inner Classes, Design Basics

### Q76
```java
class Acc { private int balance = 100; }
public class Main {
    public static void main(String[] args) {
        Acc a = new Acc();
        out.println(a.balance);
    }
}
```

### Q77
```java
class Acc {
    private int bal;
    void set(int b) { if (b >= 0) bal = b; }
    int get() { return bal; }
}
public class Main {
    public static void main(String[] args) {
        Acc a = new Acc();
        a.set(-5);
        a.set(100);
        a.set(-1);
        out.println(a.get());
    }
}
```

### Q78
```java
final class P {
    private final String n;
    P(String n) { this.n = n; }
    String getN() { return n; }
}
public class Main {
    public static void main(String[] args) { out.println(new P("Ram").getN()); }
}
```

### Q79
```java
class H {
    private final int[] d = {1, 2, 3};
    int[] get() { return d; }
}
public class Main {
    public static void main(String[] args) {
        H h = new H();
        h.get()[0] = 99;
        out.println(h.get()[0]);
    }
}
```

### Q80
```java
class H {
    private final int[] d = {1, 2, 3};
    int[] get() { return d.clone(); }
}
public class Main {
    public static void main(String[] args) {
        H h = new H();
        h.get()[0] = 99;
        out.println(h.get()[0]);
    }
}
```

### Q81
```java
class B {
    StringBuilder sb = new StringBuilder();
    B add(String s) { sb.append(s); return this; }
}
public class Main {
    public static void main(String[] args) {
        out.println(new B().add("a").add("b").add("c").sb);
    }
}
```

### Q82
```java
class Outer {
    static class N { void f() { out.println("N"); } }
}
public class Main {
    public static void main(String[] args) { new Outer.N().f(); }
}
```

### Q83
```java
class Outer {
    int x = 5;
    class In { int get() { return x; } }
}
public class Main {
    public static void main(String[] args) {
        Outer o = new Outer();
        Outer.In i = o.new In();
        out.println(i.get());
    }
}
```

### Q84
```java
class O {
    int x = 1;
    class I {
        int x = 2;
        void f(int x) { out.println(x + " " + this.x + " " + O.this.x); }
    }
}
public class Main {
    public static void main(String[] args) { new O().new I().f(3); }
}
```

### Q85
```java
class S {
    private static S inst;
    private S() {}
    static S get() {
        if (inst == null) inst = new S();
        return inst;
    }
}
public class Main {
    public static void main(String[] args) { out.println(S.get() == S.get()); }
}
```

### Q86
```java
class S {
    private S() {}
}
public class Main {
    public static void main(String[] args) { S s = new S(); }
}
```

### Q87
```java
class Outer {
    int x = 5;
    static class N { void f() { out.println(x); } }
}
public class Main {
    public static void main(String[] args) { new Outer.N().f(); }
}
```

### Q88
```java
class A { void show() { B.print(this); } }
class B { static void print(A a) { out.println("got A"); } }
public class Main {
    public static void main(String[] args) { new A().show(); }
}
```

### Q89
```java
public class Main {
    public static void main(String[] args) {
        String s = "hi";
        s.concat(" there");
        out.println(s);
    }
}
```

### Q90
```java
class Engine { void start() { out.println("Engine on"); } }
class Car {
    private Engine e = new Engine();
    void go() { e.start(); out.println("Car moves"); }
}
public class Main {
    public static void main(String[] args) { new Car().go(); }
}
```

---

# Section 7 — Exception Handling

### Q91
```java
public class Main {
    public static void main(String[] args) {
        try { int r = 10 / 0; }
        catch (ArithmeticException e) { out.println(e.getMessage()); }
    }
}
```

### Q92
```java
public class Main {
    public static void main(String[] args) {
        try { out.print("T "); }
        catch (Exception e) { out.print("C "); }
        finally { out.print("F "); }
    }
}
```

### Q93
```java
public class Main {
    static int f() {
        try { return 1; }
        finally { out.println("fin"); }
    }
    public static void main(String[] args) { out.println(f()); }
}
```

### Q94
```java
public class Main {
    @SuppressWarnings("finally")
    static int f() {
        try { return 1; }
        finally { return 2; }
    }
    public static void main(String[] args) { out.println(f()); }
}
```

### Q95
```java
public class Main {
    public static void main(String[] args) {
        try { int x = 1 / 0; }
        catch (Exception e) { out.println("E"); }
        catch (ArithmeticException e) { out.println("AE"); }
    }
}
```

### Q96
```java
public class Main {
    public static void main(String[] args) {
        try { Integer.parseInt("abc"); }
        catch (NumberFormatException | NullPointerException e) {
            out.println("caught " + e.getClass().getSimpleName());
        }
    }
}
```

### Q97
```java
class MyEx extends Exception {
    MyEx(String m) { super(m); }
}
public class Main {
    public static void main(String[] args) {
        try { throw new MyEx("bad"); }
        catch (MyEx e) { out.println(e.getMessage()); }
    }
}
```

### Q98
```java
public class Main {
    public static void main(String[] args) {
        throw new Exception("x");
    }
}
```

### Q99
```java
public class Main {
    static void f() throws Exception { throw new Exception("x"); }
    public static void main(String[] args) {
        try { f(); }
        catch (Exception e) { out.println("Handled: " + e.getMessage()); }
    }
}
```

### Q100
```java
public class Main {
    public static void main(String[] args) {
        int[] a = new int[3];
        try { a[3] = 1; }
        catch (ArrayIndexOutOfBoundsException e) { out.println(e.getMessage()); }
    }
}
```

### Q101
```java
public class Main {
    public static void main(String[] args) {
        String s = null;
        try { out.println(s.length()); }
        catch (NullPointerException e) { out.println("NPE"); }
    }
}
```

### Q102
```java
class R implements AutoCloseable {
    R() { out.println("open"); }
    public void close() { out.println("close"); }
}
public class Main {
    public static void main(String[] args) {
        try (R r = new R()) { out.println("use"); }
    }
}
```

### Q103
```java
public class Main {
    public static void main(String[] args) {
        try {
            try { throw new RuntimeException("a"); }
            finally { out.println("inner"); }
        } catch (RuntimeException e) { out.println("outer " + e.getMessage()); }
    }
}
```

### Q104
```java
public class Main {
    public static void main(String[] args) {
        try {
            try { int x = 1 / 0; }
            catch (ArithmeticException e) { throw new RuntimeException("wrapped", e); }
        } catch (RuntimeException e) {
            out.println(e.getMessage() + " <- " + e.getCause().getMessage());
        }
    }
}
```

### Q105
```java
class A { void f() {} }
class B extends A { void f() throws Exception {} }
public class Main {
    public static void main(String[] args) { new B(); }
}
```

---

# Section 8 — Object Class, Strings, Wrappers, Enums

### Q106
```java
class P {}
public class Main {
    public static void main(String[] args) {
        P p = new P();
        out.println(p.toString().startsWith("P@"));
    }
}
```

### Q107
```java
class P {}
public class Main {
    public static void main(String[] args) {
        out.println(new P().equals(new P()));
    }
}
```

### Q108
```java
class P {
    int x;
    P(int x) { this.x = x; }
    public boolean equals(Object o) { return o instanceof P && ((P) o).x == x; }
}
public class Main {
    public static void main(String[] args) {
        out.println(new P(1).equals(new P(1)));
    }
}
```

### Q109
```java
class P {
    int x;
    P(int x) { this.x = x; }
    public boolean equals(Object o) { return o instanceof P && ((P) o).x == x; }
}
public class Main {
    public static void main(String[] args) {
        Set<P> s = new HashSet<>();
        s.add(new P(1));
        s.add(new P(1));
        out.println(s.size());
    }
}
```

### Q110
```java
class P {
    int x;
    P(int x) { this.x = x; }
    public boolean equals(Object o) { return o instanceof P && ((P) o).x == x; }
    public int hashCode() { return x; }
}
public class Main {
    public static void main(String[] args) {
        Set<P> s = new HashSet<>();
        s.add(new P(1));
        s.add(new P(1));
        out.println(s.size());
    }
}
```

### Q111
```java
public class Main {
    public static void main(String[] args) {
        String a = "hi", b = "hi", c = new String("hi");
        out.println((a == b) + " " + (a == c) + " " + a.equals(c));
    }
}
```

### Q112
```java
public class Main {
    public static void main(String[] args) {
        String a = "hi";
        String c = new String("hi");
        out.println(a == c.intern());
    }
}
```

### Q113
```java
public class Main {
    public static void main(String[] args) {
        StringBuilder sb = new StringBuilder("ab");
        sb.append("c").reverse();
        out.println(sb);
    }
}
```

### Q114
```java
public class Main {
    public static void main(String[] args) {
        Integer a = 127, b = 127, c = 128, d = 128;
        out.println((a == b) + " " + (c == d));
    }
}
```

### Q115
```java
public class Main {
    public static void main(String[] args) {
        Integer i = null;
        int j = i;
        out.println(j);
    }
}
```

### Q116
```java
enum Day { MON, TUE, WED }
public class Main {
    public static void main(String[] args) {
        out.println(Day.TUE + " " + Day.TUE.ordinal());
    }
}
```

### Q117
```java
enum Size {
    S(1), M(2), L(3);
    final int v;
    Size(int v) { this.v = v; }
}
public class Main {
    public static void main(String[] args) { out.println(Size.L.v); }
}
```

### Q118
```java
enum Day { MON, TUE, WED }
public class Main {
    public static void main(String[] args) {
        for (Day d : Day.values()) out.print(d.name().charAt(0));
    }
}
```

### Q119
```java
enum Day { MON, TUE }
public class Main {
    public static void main(String[] args) {
        Day d = Day.MON;
        switch (d) {
            case MON: out.println("Start"); break;
            default:  out.println("Other");
        }
    }
}
```

### Q120
```java
class S implements Comparable<S> {
    int m;
    S(int m) { this.m = m; }
    public int compareTo(S o) { return m - o.m; }
}
public class Main {
    public static void main(String[] args) {
        S[] a = { new S(3), new S(1), new S(2) };
        Arrays.sort(a);
        for (S s : a) out.print(s.m + " ");
    }
}
```

---

# Section 9 — Generics and Collections

### Q121
```java
class Box<T> {
    T v;
    Box(T v) { this.v = v; }
    T get() { return v; }
}
public class Main {
    public static void main(String[] args) { out.println(new Box<>("Hi").get()); }
}
```

### Q122
```java
public class Main {
    static <T> void show(T t) { out.print(t.getClass().getSimpleName() + " "); }
    public static void main(String[] args) {
        show(1); show("a"); show(2.5);
    }
}
```

### Q123
```java
public class Main {
    static <T extends Number> double sum(T a, T b) {
        return a.doubleValue() + b.doubleValue();
    }
    public static void main(String[] args) { out.println(sum(2, 3)); }
}
```

### Q124
```java
public class Main {
    public static void main(String[] args) {
        List<String> l = new ArrayList<>();
        l.add(5);
    }
}
```

### Q125
```java
public class Main {
    static void print(List<?> l) { for (Object o : l) out.print(o + " "); }
    public static void main(String[] args) { print(List.of(1, 2, 3)); }
}
```

### Q126
```java
public class Main {
    public static void main(String[] args) {
        List<Integer> l = new ArrayList<>();
        l.add(10); l.add(20); l.add(1, 15);
        out.println(l);
    }
}
```

### Q127
```java
public class Main {
    public static void main(String[] args) {
        List<Integer> l = new ArrayList<>(List.of(10, 20, 30));
        l.remove(1);
        l.remove(Integer.valueOf(30));
        out.println(l);
    }
}
```

### Q128
```java
public class Main {
    public static void main(String[] args) {
        Set<String> s = new HashSet<>(List.of("a", "b", "a"));
        out.println(s.size());
    }
}
```

### Q129
```java
public class Main {
    public static void main(String[] args) {
        TreeSet<Integer> t = new TreeSet<>(List.of(5, 1, 3));
        out.println(t);
    }
}
```

### Q130
```java
public class Main {
    public static void main(String[] args) {
        Map<String, Integer> m = new HashMap<>();
        m.put("a", 1);
        m.put("a", 2);
        out.println(m.size() + " " + m.get("a"));
    }
}
```

### Q131
```java
public class Main {
    public static void main(String[] args) {
        Map<String, Integer> m = new HashMap<>();
        m.put("a", 1);
        out.println(m.getOrDefault("z", 0));
    }
}
```

### Q132
```java
public class Main {
    public static void main(String[] args) {
        Map<String, Integer> m = new LinkedHashMap<>();
        m.put("b", 1);
        m.put("a", 2);
        out.println(m);
    }
}
```

### Q133
```java
public class Main {
    public static void main(String[] args) {
        List<Integer> l = new ArrayList<>(List.of(1, 2, 3, 4));
        Iterator<Integer> it = l.iterator();
        while (it.hasNext()) if (it.next() % 2 == 0) it.remove();
        out.println(l);
    }
}
```

### Q134
```java
public class Main {
    public static void main(String[] args) {
        List<Integer> l = new ArrayList<>(List.of(1, 2, 3, 4));
        for (Integer i : l) if (i == 2) l.remove(i);
        out.println(l);
    }
}
```

### Q135
```java
public class Main {
    public static void main(String[] args) {
        PriorityQueue<Integer> pq = new PriorityQueue<>();
        pq.add(5); pq.add(1); pq.add(3);
        out.println(pq.poll() + " " + pq.poll());
    }
}
```

---

# Section 10 — Multithreading, Lambdas, Streams, Misc

### Q136
```java
public class Main {
    public static void main(String[] args) throws Exception {
        Thread t = new Thread(() -> out.println("run"));
        t.start();
        t.join();
        out.println("done");
    }
}
```

### Q137
```java
class T extends Thread {
    public void run() { out.println(Thread.currentThread().getName()); }
}
public class Main {
    public static void main(String[] args) { new T().run(); }
}
```

### Q138
```java
public class Main {
    public static void main(String[] args) {
        Thread t = new Thread(() -> {});
        t.start();
        t.start();
    }
}
```
What happens on the second `start()`?

### Q139
```java
class C {
    int c;
    synchronized void inc() { c++; }
}
public class Main {
    public static void main(String[] args) throws Exception {
        C obj = new C();
        Runnable r = () -> { for (int i = 0; i < 1000; i++) obj.inc(); };
        Thread t1 = new Thread(r), t2 = new Thread(r);
        t1.start(); t2.start();
        t1.join(); t2.join();
        out.println(obj.c);
    }
}
```

### Q140
```java
interface Op { int apply(int a, int b); }
public class Main {
    public static void main(String[] args) {
        Op add = (a, b) -> a + b;
        out.println(add.apply(2, 3));
    }
}
```

### Q141
```java
public class Main {
    public static void main(String[] args) {
        Function<Integer, Integer> sq = x -> x * x;
        out.println(sq.apply(6));
    }
}
```

### Q142
```java
public class Main {
    public static void main(String[] args) {
        Predicate<String> e = String::isEmpty;
        out.println(e.test("") + " " + e.test("a"));
    }
}
```

### Q143
```java
public class Main {
    public static void main(String[] args) {
        List<Integer> r = List.of(1, 2, 3, 4, 5).stream()
            .filter(x -> x % 2 == 1)
            .map(x -> x * 10)
            .collect(Collectors.toList());
        out.println(r);
    }
}
```

### Q144
```java
public class Main {
    public static void main(String[] args) {
        int n = 5;
        Runnable r = () -> out.println(n);
        n++;
        r.run();
    }
}
```

### Q145
```java
public class Main {
    public static void main(String[] args) {
        List.of("b", "a", "c").forEach(System.out::print);
    }
}
```

### Q146
```java
public class Main {
    public static void main(String[] args) {
        Optional<String> o = Optional.empty();
        out.println(o.orElse("none"));
    }
}
```

### Q147
```java
@FunctionalInterface
interface F {
    void a();
    void b();
}
public class Main {
    public static void main(String[] args) {}
}
```

### Q148
```java
record P(int x, int y) {}
public class Main {
    public static void main(String[] args) { out.println(new P(1, 2)); }
}
```

### Q149
```java
class A implements Cloneable {
    int[] a = {1};
    protected Object clone() throws CloneNotSupportedException { return super.clone(); }
}
public class Main {
    public static void main(String[] args) throws Exception {
        A x = new A();
        A y = (A) x.clone();
        y.a[0] = 9;
        out.println(x.a[0]);
    }
}
```

### Q150
```java
abstract class Shape { abstract double area(); }
class Circle extends Shape {
    double r;
    Circle(double r) { this.r = r; }
    double area() { return 3 * r * r; }
}
class Rect extends Shape {
    double w, h;
    Rect(double w, double h) { this.w = w; this.h = h; }
    double area() { return w * h; }
}
public class Main {
    public static void main(String[] args) {
        Shape[] s = { new Circle(2), new Rect(3, 4) };
        double total = 0;
        for (Shape x : s) total += x.area();
        out.println(total);
    }
}
```

---

# Answer Key

> **CE** = compile-time error, **RE** = runtime exception. Multi-line output is separated by `↵`.

## Section 1 — Classes and Objects

| Q | Answer | Why |
|---|---|---|
| 1 | `Tommy` | Field initialised at declaration. |
| 2 | `10` | `b1` and `b2` reference the same object. |
| 3 | `0` | `int` fields default to 0. |
| 4 | `false 0.0 null` | Defaults: boolean `false`, double `0.0`, reference `null`. |
| 5 | `false` | `==` compares references; two different objects. |
| 6 | `7` | Simple method call. |
| 7 | `10` | Java is pass-by-value; primitive copy is changed only. |
| 8 | `99` | The reference (copied) points to the same object, so the field changes. |
| 9 | `1` | Reassigning the parameter does not affect the caller's reference. |
| 10 | `Hi` | Anonymous object used once. |
| 11 | `null 3` | Object arrays are filled with `null`. |
| 12 | RE: `NullPointerException` | Accessing a field through a `null` reference. |
| 13 | `0` | `d2` still references the object. |
| 14 | `true false` | Runtime type of `o` is `String`. |
| 15 | `Dog` | `getSimpleName()` returns the class name. |

## Section 2 — Constructors, `this`, `static`, Initialization

| Q | Answer | Why |
|---|---|---|
| 16 | `A()` | Constructor runs on `new`. |
| 17 | `7` | `this.x` assigns the field. |
| 18 | CE | Once a parameterised constructor exists, the default one is not generated. |
| 19 | `A(int) 5` ↵ `A()` | `this(5)` runs first, then the rest of `A()`. |
| 20 | `1` | `x = x` assigns the parameter to itself; the field stays 1. |
| 21 | `init` ↵ `ctor` ↵ `init` ↵ `ctor` | Instance block runs before the constructor, for every object. |
| 22 | `static` ↵ `ctor` ↵ `ctor` | Static block runs once when the class loads. |
| 23 | `S` ↵ `M` | Static block of the main class runs before `main`. |
| 24 | `3` | `static` variable is shared by all objects. |
| 25 | `1 2` | `i` is per object; `s` is shared. |
| 26 | CE | Static method cannot access an instance variable. |
| 27 | `s i c i c ` | Static once; instance block then constructor per object. |
| 28 | CE | Cannot assign a value to a `final` variable. |
| 29 | `4` | Blank `final` field assigned once in the constructor. |
| 30 | `3 8` | Copy constructor creates an independent object. |

## Section 3 — Inheritance and `super`

| Q | Answer | Why |
|---|---|---|
| 31 | `A` | `f()` is inherited. |
| 32 | `A` ↵ `B` | Superclass constructor runs first. |
| 33 | `A5` ↵ `B` | `super(5)` selects the parameterised constructor. |
| 34 | CE | `B()` implicitly calls `super()`, which does not exist in `A`. |
| 35 | `A` ↵ `B` | `super.show()` runs the parent version first. |
| 36 | `1` | Fields are not overridden; resolved by reference type (`A`). |
| 37 | `B` | Nearest overriding method in the hierarchy. |
| 38 | CE | Java does not support multiple class inheritance. |
| 39 | CE | Cannot inherit from a `final` class. |
| 40 | CE | Cannot override a `final` method. |
| 41 | CE | `x` is `private` in `A`, not accessible in `B`. |
| 42 | `5` | `protected` members are accessible in subclasses. |
| 43 | RE: `ClassCastException` | Object is really an `A`, not a `B`. |
| 44 | `true true` | Valid downcast; `B` is-an `A`. |
| 45 | `B0` | Overridden `show()` runs from `A`'s constructor before `B`'s field `x` is initialised (default 0). |

## Section 4 — Polymorphism

| Q | Answer | Why |
|---|---|---|
| 46 | `int` ↵ `double` | Overload chosen by argument type. |
| 47 | `long` | Widening is preferred over boxing. |
| 48 | `String` | Most specific overload wins for `null`. |
| 49 | CE | Ambiguous call: `String` and `Integer` are unrelated. |
| 50 | `one` ↵ `var` ↵ `var` | Fixed-arity is preferred over varargs. |
| 51 | `B` | Runtime polymorphism (overriding). |
| 52 | `A` | Overloads are resolved at compile time using the reference type. |
| 53 | `A` | Static methods are hidden, not overridden. |
| 54 | `B` | Covariant return type; still overriding. |
| 55 | CE | Cannot reduce visibility when overriding (`public` → package-private). |
| 56 | CE | `@Override` on a method that does not override anything. |
| 57 | `P!` | `println` calls `toString()`. |
| 58 | `Circle` ↵ `Square` | Dynamic dispatch through an array of `Shape`. |
| 59 | CE | `Shape`-type reference cannot see subclass-only methods. |
| 60 | `10 20` | Field access uses the reference type; method call uses the object type. |

## Section 5 — Abstraction

| Q | Answer | Why |
|---|---|---|
| 61 | CE | Abstract class cannot be instantiated. |
| 62 | `4.0` | Concrete subclass implements `area()`. |
| 63 | `A` ↵ `B` | Abstract classes can have constructors, called via `super()`. |
| 64 | CE | Concrete subclass must implement all abstract methods. |
| 65 | `f` | Basic interface implementation. |
| 66 | CE | Interface methods are `public`; implementation cannot be weaker. |
| 67 | `11` | Interface fields are `public static final`. |
| 68 | `hi` | Default method is inherited. |
| 69 | CE | Class inherits conflicting defaults and must override `f()`. |
| 70 | `A` ↵ `B` | `X.super.f()` picks a specific interface's default. |
| 71 | `hi` | Static interface methods are called via the interface name. |
| 72 | `a b ` | Class implements multiple interfaces. |
| 73 | `a b ` | `B` inherits `a()` from `A`. |
| 74 | `Sparrow flies` | Abstract class may leave interface methods unimplemented. |
| 75 | `Hello` | Anonymous class implementing an interface. |

## Section 6 — Encapsulation, Inner Classes, Design Basics

| Q | Answer | Why |
|---|---|---|
| 76 | CE | `balance` is `private` to `Acc`. |
| 77 | `100` | Setter rejects negative values. |
| 78 | `Ram` | Immutable class with `final` field. |
| 79 | `99` | Getter leaks the internal array reference. |
| 80 | `1` | `clone()` returns a defensive copy. |
| 81 | `abc` | Method chaining by returning `this`. |
| 82 | `N` | Static nested class needs no outer instance. |
| 83 | `5` | Inner class accesses outer instance fields. |
| 84 | `3 2 1` | Parameter, inner field (`this.x`), outer field (`O.this.x`). |
| 85 | `true` | Singleton returns the same instance. |
| 86 | CE | Private constructor is not accessible outside the class. |
| 87 | CE | Static nested class cannot access outer instance members directly. |
| 88 | `got A` | Passing `this` as an argument. |
| 89 | `hi` | Strings are immutable; the result of `concat` is discarded. |
| 90 | `Engine on` ↵ `Car moves` | Composition (has-a). |

## Section 7 — Exception Handling

| Q | Answer | Why |
|---|---|---|
| 91 | `/ by zero` | Message of `ArithmeticException`. |
| 92 | `T F ` | `finally` always runs. |
| 93 | `fin` ↵ `1` | `finally` runs before the method returns. |
| 94 | `2` | `return` in `finally` overrides the earlier return. |
| 95 | CE | Subclass exception is unreachable after `catch (Exception)`. |
| 96 | `caught NumberFormatException` | Multi-catch. |
| 97 | `bad` | Custom checked exception. |
| 98 | CE | Unreported checked exception; must be caught or declared. |
| 99 | `Handled: x` | `throws` declares; caller handles. |
| 100 | `Index 3 out of bounds for length 3` | Message format from Java 11 onward. |
| 101 | `NPE` | Calling a method on `null`. |
| 102 | `open` ↵ `use` ↵ `close` | try-with-resources closes automatically. |
| 103 | `inner` ↵ `outer a` | Inner `finally` runs before the outer `catch`. |
| 104 | `wrapped <- / by zero` | Exception chaining with `getCause()`. |
| 105 | CE | Overriding method cannot throw a broader checked exception. |

## Section 8 — Object Class, Strings, Wrappers, Enums

| Q | Answer | Why |
|---|---|---|
| 106 | `true` | Default `toString()` is `ClassName@hash`. |
| 107 | `false` | Default `equals()` compares references. |
| 108 | `true` | Overridden `equals()` compares field values. |
| 109 | `2` (almost always) | `equals` overridden without `hashCode`; different hash codes usually put them in different buckets. |
| 110 | `1` | `equals` and `hashCode` are consistent. |
| 111 | `true false true` | Literals are pooled; `new String` creates a new object. |
| 112 | `true` | `intern()` returns the pooled instance. |
| 113 | `cba` | `append` then `reverse` on a mutable buffer. |
| 114 | `true false` | Integer cache covers -128 to 127. |
| 115 | RE: `NullPointerException` | Unboxing `null`. |
| 116 | `TUE 1` | Enum constants start at ordinal 0. |
| 117 | `3` | Enums can have fields and constructors. |
| 118 | `MTW` | `values()` returns constants in declaration order. |
| 119 | `Start` | Enum in `switch`. |
| 120 | `1 2 3 ` | Natural ordering via `Comparable`. |

## Section 9 — Generics and Collections

| Q | Answer | Why |
|---|---|---|
| 121 | `Hi` | Generic class with inferred type. |
| 122 | `Integer String Double ` | Generic method; primitives are autoboxed. |
| 123 | `5.0` | Bounded type `T extends Number`. |
| 124 | CE | `int` cannot be converted to `String`. |
| 125 | `1 2 3 ` | Unbounded wildcard reads as `Object`. |
| 126 | `[10, 15, 20]` | `add(index, e)` inserts and shifts. |
| 127 | `[10]` | `remove(int)` removes by index; `remove(Object)` by value. |
| 128 | `2` | Set removes duplicates. |
| 129 | `[1, 3, 5]` | `TreeSet` keeps sorted order. |
| 130 | `1 2` | Duplicate key overwrites the value. |
| 131 | `0` | Default returned when key is absent. |
| 132 | `{b=1, a=2}` | `LinkedHashMap` keeps insertion order. |
| 133 | `[1, 3]` | `Iterator.remove()` is safe during iteration. |
| 134 | RE: `ConcurrentModificationException` | Structural change during for-each. |
| 135 | `1 3` | `PriorityQueue` polls the smallest first. |

## Section 10 — Multithreading, Lambdas, Streams, Misc

| Q | Answer | Why |
|---|---|---|
| 136 | `run` ↵ `done` | `join()` waits for the thread to finish. |
| 137 | `main` | Calling `run()` directly does not start a new thread. |
| 138 | RE: `IllegalThreadStateException` | A thread cannot be started twice. |
| 139 | `2000` | `synchronized` prevents lost updates. |
| 140 | `5` | Lambda implementing a functional interface. |
| 141 | `36` | `Function.apply`. |
| 142 | `true false` | Method reference as a `Predicate`. |
| 143 | `[10, 30, 50]` | filter odd, map ×10, collect. |
| 144 | CE | Captured local variable must be effectively final. |
| 145 | `bac` | `forEach` with method reference, in list order. |
| 146 | `none` | `orElse` returns the fallback for an empty `Optional`. |
| 147 | CE | `@FunctionalInterface` requires exactly one abstract method. |
| 148 | `P[x=1, y=2]` | Record's auto-generated `toString()`. |
| 149 | `9` | `super.clone()` makes a shallow copy; the array is shared. |
| 150 | `24.0` | Circle: 3·2·2 = 12.0; Rect: 3·4 = 12.0; polymorphic sum. |

---

*Made for B.Tech OOP practice. Compile and run the snippets yourself to verify each answer.*
