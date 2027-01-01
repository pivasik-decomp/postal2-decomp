/* 3 functions from 0x1048D360 to 0x1048D563, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x1048D500) ---
namespace repack_1048D500 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_1048D500 : public UObject { public: char pad[0xbc]; virtual ~Sub_1048D500(); };
Sub_1048D500* make_1048D500() { return new Sub_1048D500[2]; }
void kill_1048D500(Sub_1048D500* p) { delete[] p; }
}
