#include "common.h"
class __declspec(dllimport) FArray { public: void* Data; int ArrayNum; int ArrayMax; ~FArray(); };
struct TArrBase : public FArray { void Remove(int i, int n); ~TArrBase() { Remove(0, ArrayNum); } };
struct Elem { unsigned char pad[0x84]; TArrBase arr; };
extern "C" void __cdecl func_10229350(Elem* p) {
    p->~Elem();
}
