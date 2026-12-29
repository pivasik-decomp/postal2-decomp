struct S {
    char pad[0x3c];
    int val;
    void __thiscall func_10141940(int a, int b) {
        val += b;
    }
};
void (S::*force_10141940)(int, int) = &S::func_10141940;
