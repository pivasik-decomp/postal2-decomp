extern "C" unsigned int __stdcall WSOCK32_8(unsigned int);
extern "C" void __cdecl D_107014AB(void*, unsigned int, unsigned int);
struct FStr {
    int pad;
    FStr(unsigned int a, unsigned int b) { D_107014AB(this, a, b); }
    FStr(const FStr& o);
    ~FStr();
};
struct S163A0 {
    unsigned int a, b;
    FStr __thiscall f(int flag);
};
FStr __thiscall S163A0::f(int flag) {
    unsigned int v = WSOCK32_8(a);
    return FStr(v, flag ? b : 0);
}
