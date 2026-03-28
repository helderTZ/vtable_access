#include <iostream>

struct A {
    virtual void foo() { std::cout << "A\n"; }
};

struct B : public A {
    virtual void foo() override { std::cout << "B\n"; }
};

int main() {
    A* a = new A();
    A* b = new B();

    a->foo();
    b->foo();

    void** vtable_a = *reinterpret_cast<void***>(a);
    void** vtable_b = *reinterpret_cast<void***>(b);
    
    using Fn = void(*)(A*);

    Fn foo_a = reinterpret_cast<Fn>(vtable_a[0]);
    Fn foo_b = reinterpret_cast<Fn>(vtable_b[0]);

    foo_a(a);
    foo_b(b);

    return 0;
}