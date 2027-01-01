// --- repacked from src/auto/core/w252_func_101276C0.cpp (0x101276C0) ---
struct FMalloc {
    virtual void v0();
    virtual void v1();
    virtual void Free(void* p);
};
extern "C" FMalloc* D_101F000C;
extern "C" void __cdecl appFreeSized(void* p, unsigned int sz);
struct W252_VecDel_084 {
    char data[132];
    ~W252_VecDel_084();
    static void operator delete(void* p, unsigned int sz) { appFreeSized(p, sz); }
    static void operator delete[](void* p) { D_101F000C->Free(p); }
};
void force_emit_101276C0(W252_VecDel_084* p, W252_VecDel_084* a) {
    delete p;
    delete[] a;
}
