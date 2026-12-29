
struct P { int v[4]; };
extern "C" void D_10201550();
struct S227B80 {
    int f0[8];
    int s20[3];
    P f2c;
    int f3c;
    S227B80& func_10227B80(const S227B80& o);
};
S227B80& S227B80::func_10227B80(const S227B80& o) {
    for (int i = 0; i < 8; i++) f0[i] = o.f0[i];
    reinterpret_cast<void (__thiscall*)(void*, const void*)>(&D_10201550)(s20, o.s20);
    f2c = o.f2c;
    f3c = o.f3c;
    return *this;
}
