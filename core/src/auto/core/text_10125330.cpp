struct S {
    int __thiscall func_101221F0(const S* other);
    void __thiscall func_1011D090(int v);
    S& __thiscall func_10125330(const S& other) {
        if (this != &other) {
            func_1011D090(func_101221F0(&other));
        }
        return *this;
    }
};
S& (S::*force_10125330)(const S&) = &S::func_10125330;
