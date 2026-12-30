__declspec(dllimport) void appFailAssert(const char*, const char*, int);
struct Base {
    int v4, v8, vc, v10, v14;
    Base(void* a, int b, int c);
    virtual ~Base();
};
struct Derived : Base {
    Derived(void* a, int b);
};
Derived::Derived(void* a, int b) : Base(a, b, 0) {
    if (!v14)
        appFailAssert("expr", "file", 0x74D);
}
