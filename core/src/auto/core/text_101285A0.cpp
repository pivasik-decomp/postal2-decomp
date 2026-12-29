struct FMalloc {
    virtual void v0(); virtual void v1();
    virtual void Free(void* Ptr);
};
extern "C" {
    extern FMalloc* D_101F000C;
    extern void* D_1019FF18;
}
struct S_101285A0 {
    void* vtbl;
    void* __thiscall Del(unsigned int Flags) {
        vtbl = &D_1019FF18;
        if (Flags & 1)
            D_101F000C->Free(this);
        return this;
    }
};
void* (S_101285A0::*p_101285A0)(unsigned int) = &S_101285A0::Del;
