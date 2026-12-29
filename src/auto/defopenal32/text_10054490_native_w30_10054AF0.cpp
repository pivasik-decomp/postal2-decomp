extern "C" {
    void* __cdecl func_10061850();
    struct Dev* __cdecl func_10061870(void* p);
}
struct Obj { int func_10059360(int a, int b, int c, unsigned int* outErr); };
struct Dev { char pad[0x130]; Obj* p130; };
extern "C" int __cdecl func_10054AF0(int a, int b, int c) {
    int err = 0xA004;
    unsigned int innerErr;
    Dev* dev = func_10061870(func_10061850());
    if (dev->p130 && dev->p130->func_10059360(a, b, c, &innerErr) >= 0) {
        err = 0;
    }
    return err;
}