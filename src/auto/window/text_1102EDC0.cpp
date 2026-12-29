struct Sub1 { char pad[0x50]; void D_11001EA1(const Sub1&); };
struct Sub2 { int x; void D_11001F8C(const Sub2&); };
struct Inner {
    Sub1 s1;
    int a, b, c;
    Sub2 s2;
    __forceinline Inner& operator=(const Inner& o) {
        s1.D_11001EA1(o.s1);
        a = o.a; b = o.b; c = o.c;
        s2.D_11001F8C(o.s2);
        return *this;
    }
};
struct Base { char pad[0xfc]; void D_11001AF0(const Base&); };
struct S : Base {
    Inner in;
    S& func_1102EDC0(const S& o);
};
S& S::func_1102EDC0(const S& o) {
    D_11001AF0(o);
    in = o.in;
    return *this;
}
