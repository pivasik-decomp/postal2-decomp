/* 2 functions from 0x10448660 to 0x104487C3, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x10448760) ---
namespace repack_10448760 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10448760 : public UObject { public: char pad[0x380]; virtual ~Sub_10448760(); };
Sub_10448760* make_10448760() { return new Sub_10448760[2]; }
void kill_10448760(Sub_10448760* p) { delete[] p; }
}
