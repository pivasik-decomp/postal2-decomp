struct Sub { int func_1005CD00(int a, int b, int* c, int d); };
struct S {
    char pad00[0x8];
    int f08;
    Sub* f0c;
    char pad10[0x248];
    int f258;
    int f25c;
    int f260;
    void func_1005D7F0();
    void func_1005D7A0();
};
void S::func_1005D7A0() {
    if (f08 == 1) {
        int tmp = 0;
        f0c->func_1005CD00(9, 0x20, &tmp, f260);
    }
    f258 |= 0x80000000;
    func_1005D7F0();
}