/* 2 functions from 0x10444B10 to 0x10444C83, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x10444C20) ---
namespace repack_10444C20 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10444C20 : public UObject { public: char pad[0x2bc]; virtual ~Sub_10444C20(); };
Sub_10444C20* make_10444C20() { return new Sub_10444C20[2]; }
void kill_10444C20(Sub_10444C20* p) { delete[] p; }
}
