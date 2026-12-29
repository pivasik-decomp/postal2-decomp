struct FMalloc {
    virtual void v0(); virtual void v1();
    virtual void Free(void* Ptr);
};
extern "C" extern FMalloc* D_101F000C;
struct Base_1015F730 {
    void* __thiscall Del(unsigned int Flags) {
        if (Flags & 1)
            D_101F000C->Free(this);
        return this;
    }
};
void* (Base_1015F730::*p_1015F730)(unsigned int) = &Base_1015F730::Del;
