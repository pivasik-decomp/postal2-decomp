extern "C" {
    void* __cdecl func_10061850();
    struct Dev* __cdecl func_10061870(void* p);
    void __cdecl func_10054F70(unsigned int err, void* ctx);
}
struct Obj { int func_10058B70(int a, int b, unsigned int* outErr); };
struct Dev { char pad[0x130]; Obj* p130; };
extern "C" char __cdecl func_10054C10(int a, int b) {
    char ok = 0;
    unsigned int innerErr;
    Dev* dev = func_10061870(func_10061850());
    if (dev->p130 && dev->p130->func_10058B70(a, b, &innerErr) >= 0) {
        func_10054F70(innerErr, 0);
        ok = 1;
    }
    return ok;
}