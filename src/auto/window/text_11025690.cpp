struct FD_5690 {
    void* Obj; void* Func;
    FD_5690(const FD_5690& o);
    virtual void V0() {}
};
FD_5690::FD_5690(const FD_5690& o) : Obj(o.Obj), Func(o.Func) {}
