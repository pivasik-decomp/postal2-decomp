inline void* operator new(unsigned int, void* p) { return p; }
struct __declspec(dllimport) TImpObj {
    TImpObj();
};
extern TImpObj gObj;
extern "C" void __cdecl my_fn() {
    new (&gObj) TImpObj();
}
