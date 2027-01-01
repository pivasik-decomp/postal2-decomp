/* 3 functions from 0x10446DA0 to 0x10447013, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x10446FB0) ---
namespace repack_10446FB0 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10446FB0 : public UObject { public: char pad[0xfb0]; virtual ~Sub_10446FB0(); };
Sub_10446FB0* make_10446FB0() { return new Sub_10446FB0[2]; }
void kill_10446FB0(Sub_10446FB0* p) { delete[] p; }
}
