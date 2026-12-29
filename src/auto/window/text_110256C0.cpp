struct FD_56C0 {
    void* Obj; void* Func;
    FD_56C0(void* InObj, void* InFunc);
    virtual void V0() {}
};
FD_56C0::FD_56C0(void* InObj, void* InFunc) : Obj(InObj), Func(InFunc) {}
