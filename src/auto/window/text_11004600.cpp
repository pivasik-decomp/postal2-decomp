struct FD_4600 {
    void* Obj; void* Func;
    FD_4600(void* InObj, void* InFunc);
    virtual void V0() {}
};
FD_4600::FD_4600(void* InObj, void* InFunc) : Obj(InObj), Func(InFunc) {}
