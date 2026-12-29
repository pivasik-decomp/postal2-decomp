inline void* operator new(unsigned int, void* p) { return p; }
struct __declspec(dllimport) TObj { TObj(); };
extern TObj gObj;
extern "C" void __cdecl dtor_fn();
extern "C" int __cdecl atexit_fn(void (__cdecl *fn)());
extern "C" void __cdecl my_fn() {
    new (&gObj) TObj();
    atexit_fn(dtor_fn);
}
