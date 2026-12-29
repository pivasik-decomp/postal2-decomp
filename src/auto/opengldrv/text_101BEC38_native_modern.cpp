
struct V_101BFA80 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual int v6();
    virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10();
    virtual void v11(int, int, int);
};
struct D_101BFA80 {
    char pad[0x28];
    V_101BFA80* p28;
};
struct C_101BFA80 {
    char pad[0x2d4];
    D_101BFA80* p2d4;
    int f2d8;
    int f2dc;
};
struct B_101BFA80 {
    char pad[0x490];
    C_101BFA80* p490;
};
struct A_101BFA80 {
    char pad[0x30];
    B_101BFA80* p30;
};
struct S_101BFA80 {
    void func_101BFA80(A_101BFA80* a);
};
void S_101BFA80::func_101BFA80(A_101BFA80* a) {
    if (a && a->p30) {
        C_101BFA80* c = a->p30->p490;
        if (c) {
            D_101BFA80* d = c->p2d4;
            if (d && d->p28 && d->p28->v6()) {
                d->p28->v11(0, a->p30->p490->f2d8, a->p30->p490->f2dc);
            }
        }
    }
}
