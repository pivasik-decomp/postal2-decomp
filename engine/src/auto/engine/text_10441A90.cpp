/* 2 functions from 0x10441A90 to 0x10441C03, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 15 (0x10441BA0) ---
namespace repack_10441BA0 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10441BA0 : public UObject { public: char pad[0x35c]; virtual ~Sub_10441BA0(); };
Sub_10441BA0* make_10441BA0() { return new Sub_10441BA0[2]; }
void kill_10441BA0(Sub_10441BA0* p) { delete[] p; }
}
