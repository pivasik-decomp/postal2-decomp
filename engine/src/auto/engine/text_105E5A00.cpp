/* 2 functions from 0x105E5A00 to 0x105E5A83, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 2 c2_top Wave 1 (0x105E5A00) ---
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
namespace c2w1_e5a00 {
typedef unsigned char BYTE;

class __declspec(dllimport) FSecondBase {
public:
    virtual void Dummy2();
};
class FBaseCtor {
public:
    FBaseCtor();
    virtual ~FBaseCtor();
    BYTE Pad[0x24];
};
class FDerivedCtor : public FBaseCtor, public FSecondBase {
public:
    FDerivedCtor() : FBaseCtor() {}
    virtual ~FDerivedCtor();
    virtual void Dummy2();
};
void __cdecl InternalCtor_w1(void* X)
{
    new ((void*)X) FDerivedCtor();
}
} // namespace c2w1_e5a00
