// --- repacked from src/auto/core/w252_func_10126E80.cpp (0x10126E80) ---
struct FMalloc {
    virtual void v0();
    virtual void v1();
    virtual void Free(void* p);
};
extern "C" FMalloc* D_101F000C;
extern "C" void __cdecl appFreeSized(void* p, unsigned int sz);
struct W252_VecDel_504 {
    char data[1284];
    ~W252_VecDel_504();
    static void operator delete(void* p, unsigned int sz) { appFreeSized(p, sz); }
    static void operator delete[](void* p) { D_101F000C->Free(p); }
};
void force_emit_10126E80(W252_VecDel_504* p, W252_VecDel_504* a) {
    delete p;
    delete[] a;
}
