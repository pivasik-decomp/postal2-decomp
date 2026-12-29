#include "common.h"
inline void* operator new(unsigned int, void* p) { return p; }

class FString { public: __declspec(dllimport) FString(); };
extern char D_10751334;
extern "C" void _func_1074B070();
extern "C" int __cdecl _func_107472DD(void*);
void func_10741640() {
    new (&D_10751334) FString();
    _func_107472DD((void*)_func_1074B070);
}
