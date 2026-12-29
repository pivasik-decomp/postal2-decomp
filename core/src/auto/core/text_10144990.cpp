struct FMalloc {
    virtual void v0(); virtual void v1();
    virtual void Free(void* Ptr);
};
extern "C" extern FMalloc* D_101F000C;
struct S_10144990 {
    void __thiscall func_10119AC0();
    void* __thiscall Del(unsigned int Flags) {
        func_10119AC0();
        if (Flags & 1)
            D_101F000C->Free(this);
        return this;
    }
};
void* (S_10144990::*p_10144990)(unsigned int) = &S_10144990::Del;
