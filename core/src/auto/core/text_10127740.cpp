// --- repacked from src/auto/core/w252_func_10127920.cpp (0x10127920) ---
struct FMalloc {
    virtual void v0();
    virtual void v1();
    virtual void Free(void* p);
};
extern "C" FMalloc* D_101F000C;
extern "C" void __cdecl appFreeSized(void* p, unsigned int sz);
struct W252_VecDel_0A4 {
    char data[164];
    ~W252_VecDel_0A4();
    static void operator delete(void* p, unsigned int sz) { appFreeSized(p, sz); }
    static void operator delete[](void* p) { D_101F000C->Free(p); }
};
void force_emit_10127920(W252_VecDel_0A4* p, W252_VecDel_0A4* a) {
    delete p;
    delete[] a;
}
