/* 3 functions from 0x10443220 to 0x104434A3, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 15 (0x10443440) ---
namespace repack_10443440 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10443440 : public UObject { public: char pad[0x2bc]; virtual ~Sub_10443440(); };
Sub_10443440* make_10443440() { return new Sub_10443440[2]; }
void kill_10443440(Sub_10443440* p) { delete[] p; }
}
