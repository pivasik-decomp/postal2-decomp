/* 3 functions from 0x10443980 to 0x10443C03, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 15 (0x10443BA0) ---
namespace repack_10443BA0 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10443BA0 : public UObject { public: char pad[0x2e0]; virtual ~Sub_10443BA0(); };
Sub_10443BA0* make_10443BA0() { return new Sub_10443BA0[2]; }
void kill_10443BA0(Sub_10443BA0* p) { delete[] p; }
}
