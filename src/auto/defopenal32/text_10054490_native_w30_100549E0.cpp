extern "C" {
    void* __cdecl func_10061850();
    struct Dev* __cdecl func_10061870(void* p);
    void* __cdecl func_10066063(unsigned int sz);
    extern int D_10073434;
}
struct Obj { char pad[0x414]; Obj* func_10058870(int arg); };
struct Dev { char pad[0x130]; Obj* p130; };
extern "C" char __cdecl func_100549E0() {
    char ok = 0;
    Dev* dev = func_10061870(func_10061850());
    if (dev && !dev->p130) {
        Obj* mem = (Obj*)func_10066063(sizeof(Obj));
        dev->p130 = mem ? mem->func_10058870(D_10073434) : 0;
        if (dev->p130)
            ok = 1;
    }
    return ok;
}