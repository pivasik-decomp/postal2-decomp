/* 2 functions from 0x10447730 to 0x104478AD, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 1 Wave 15 (0x10447850) ---
namespace repack_10447850 {
struct FMalloc { virtual void v0(); virtual void v1(); virtual void Free(void*); };
__declspec(dllimport) extern FMalloc* GMalloc;
class UObject {
public:
    __declspec(dllimport) static void operator delete(void*, unsigned int);
    static void operator delete[](void* p) { GMalloc->Free(p); }
};
class Sub_10447850 : public UObject { public: char pad[0x74]; virtual ~Sub_10447850(); };
Sub_10447850* make_10447850() { return new Sub_10447850[2]; }
void kill_10447850(Sub_10447850* p) { delete[] p; }
}
