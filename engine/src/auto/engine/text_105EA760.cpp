/* 2 functions from 0x105EA760 to 0x105EA804, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 2 c2_top Wave 2 (0x105EA760) ---
namespace c2w2_105ea760 {
typedef unsigned char BYTE;
class UObject {
public:
    virtual ~UObject();
    __declspec(dllimport) int ConditionalDestroy();
    __declspec(dllimport) static void __cdecl operator delete(void* Ptr, unsigned int Size);
};
class __declspec(dllimport) FSecondBase {
public:
    virtual void Dummy2();
};
class FBaseDtor : public UObject {
public:
    virtual ~FBaseDtor();
    BYTE Pad[0x24];
};
class FDerivedDtor : public FBaseDtor, public FSecondBase {
public:
    BYTE Pad2C[0xA8 - 0x2C];
    virtual ~FDerivedDtor();
    virtual void Dummy2();
};
FDerivedDtor::~FDerivedDtor()
{
    ConditionalDestroy();
}
} // namespace c2w2_105ea760
