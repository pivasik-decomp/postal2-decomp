/* 3 functions from 0x1048D990 to 0x1048DC03, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x1048DBA0) ---
namespace repack_1048DBA0 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_1048DBA0 : public UObject { public: char pad[0x3eec]; virtual ~Sub_1048DBA0(); };
Sub_1048DBA0* make_1048DBA0() { return new Sub_1048DBA0[2]; }
void kill_1048DBA0(Sub_1048DBA0* p) { delete[] p; }
}
