
extern "C" void* D_102B999C;
struct A { int v[0x202]; };
struct B { char v[0x1818]; };
struct C { char v[0x1010]; };
struct Record {
    void* vptr;
    A a;
    B b;
    C c;
    A d;
    Record(const Record& o);
};
Record::Record(const Record& o) : vptr(&D_102B999C) {
    a = o.a;
    b = o.b;
    c = o.c;
    d = o.d;
}
