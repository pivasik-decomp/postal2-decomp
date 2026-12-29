struct S {
    char pad[0x40];
    int val;
    void __thiscall func_10134280(int v) {
        val = v;
    }
};
void (S::*force_10134280)(int) = &S::func_10134280;
