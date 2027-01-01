/* 6 functions from 0x105EA810 to 0x105EAD50, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 2 c2_top Wave 1 (0x105EA810) ---
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
namespace c2w1_ea810 {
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
} // namespace c2w1_ea810

// --- repacked from Worker 2 c2_top Wave 3 (0x105EA890) ---
namespace c2w3_105ea890 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }

struct CEmpty1 {
    void target_fn(int a);
};
void CEmpty1::target_fn(int a) {
    guard(CEmpty1::target_fn);
    unguard("CEmpty1::target_fn");
}
} // namespace c2w3_105ea890

// --- repacked from Worker 2 c2_top Wave 3 (0x105EA930) ---
namespace c2w3_105ea930 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }

struct CRet0_1 {
    int target_fn(int a);
};
int CRet0_1::target_fn(int a) {
    guard(CRet0_1::target_fn);
    return 0;
    unguard("CRet0_1::target_fn");
}
} // namespace c2w3_105ea930

// --- repacked from Worker 2 c2_top Wave 3 (0x105EA9D0) ---
namespace c2w3_105ea9d0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
#define guard(func) { try {
#define unguard(name) } catch(wchar_t* Err) { throw Err; } catch(...) { appUnwindf(L"%s", L##name); throw; } }

struct CRet0_0 {
    int target_fn();
};
int CRet0_0::target_fn() {
    guard(CRet0_0::target_fn);
    return 0;
    unguard("CRet0_0::target_fn");
}
} // namespace c2w3_105ea9d0

// --- repacked from Worker 2 c2_top Wave 3 (0x105EAA70) ---
// (shares c2w3_105ea9d0 :: ?target_fn@CRet0_0@@QAEHXZ above)
