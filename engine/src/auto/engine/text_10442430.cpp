/* 2 functions from 0x10442430 to 0x104425A3, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 15 (0x10442540) ---
namespace repack_10442540 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10442540 : public UObject { public: char pad[0x2e4]; virtual ~Sub_10442540(); };
Sub_10442540* make_10442540() { return new Sub_10442540[2]; }
void kill_10442540(Sub_10442540* p) { delete[] p; }
}
