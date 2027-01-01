/* 4 functions from 0x104434C0 to 0x10443863, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 15 (0x10443800) ---
namespace repack_10443800 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10443800 : public UObject { public: char pad[0x66c]; virtual ~Sub_10443800(); };
Sub_10443800* make_10443800() { return new Sub_10443800[2]; }
void kill_10443800(Sub_10443800* p) { delete[] p; }
}
