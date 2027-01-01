/* 2 functions from 0x10440D30 to 0x10440EA3, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 15 (0x10440E40) ---
namespace repack_10440E40 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10440E40 : public UObject { public: char pad[0x28c]; virtual ~Sub_10440E40(); };
Sub_10440E40* make_10440E40() { return new Sub_10440E40[2]; }
void kill_10440E40(Sub_10440E40* p) { delete[] p; }
}
