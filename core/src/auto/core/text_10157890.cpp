struct S {
    char pad[0x14];
    int val;
    S* __thiscall func_10157890() {
        val = 0;
        return this;
    }
};
S* (S::*force_10157890)() = &S::func_10157890;
