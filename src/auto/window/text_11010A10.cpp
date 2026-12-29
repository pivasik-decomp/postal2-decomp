struct FD_0A10 {
    void* Obj; void* Func;
    FD_0A10(const FD_0A10& o);
    virtual void V0() {}
};
FD_0A10::FD_0A10(const FD_0A10& o) : Obj(o.Obj), Func(o.Func) {}
