/* 13 functions from 0x10451E20 to 0x10452CF0, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 4 tcc Wave 9 (0x104524F0) ---
namespace rp_w9_104524F0 {
struct UObject {
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void operator delete(void* p, unsigned int sz);
};
struct Sub { char pad[36]; ~Sub(); };
struct Mem : public Sub { ~Mem() {} };
struct D : public UObject {
    char pad[0x39c - 4];
    Mem m;
    virtual ~D() { ConditionalDestroy(); }
};
}
extern "C" void* trig_rp_w9_104524F0() { return new rp_w9_104524F0::D(); }
