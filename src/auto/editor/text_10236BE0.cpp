struct TArg {
    char pad[0x3c];
    int val;
};
struct TSub {
    TArg* a;
    int b;
    void __thiscall post();
    TSub(TArg* p);
};
TSub::TSub(TArg* p) : a(p), b(p ? p->val : 0) {
    post();
}
