extern "C" void* D_102375D8;
struct Base {
    void* vtbl;
    int idx;
    void __thiscall func_10137650();
    Base* __thiscall func_1016A720() {
        vtbl = &D_102375D8;
        idx = -1;
        func_10137650();
        return this;
    }
};
Base* (Base::*force_1016A720)() = &Base::func_1016A720;
