/* 8 functions from 0x10502E70 to 0x10503B3E, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 4 tcc Wave 18 (0x10503110, 0x10503260) ---
namespace rp_w18_10503110 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FFrame;
struct Sub {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v10();
    virtual void v14();
};
struct UObject {
    __declspec(dllimport) const wchar_t* GetFullName(wchar_t* Str = 0) const;
};
struct FFrame {
    char pad[4];
    UObject* Node;
    UObject* Object;
    unsigned char* Code;
};
typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
__declspec(dllimport) extern Native GNatives[];
struct S : public UObject {
    void exec_10503110(FFrame& Stack, void* const Result);
    void exec_10503260(FFrame& Stack, void* const Result);
};
#define RP_W18_336(NM, VFN) \
void S::NM(FFrame& Stack, void* const Result) { \
    try { \
        Stack.Code++; \
        if (*Stack.Code == 0x42) { \
            Stack.Code++; \
            (Stack.Object->*GNatives[0x42])(Stack, 0); \
        } \
        Sub* s = *(Sub**)((char*)this + 0x28); \
        if (s) s->VFN(); \
    } catch (wchar_t* Err) { \
        throw Err; \
    } catch (...) { \
        try { \
            appUnwindf(L"(%s @ %s : %04X)", Stack.Object->GetFullName(0), Stack.Node->GetFullName(0), Stack.Code - *(unsigned char**)((char*)Stack.Node + 0x48)); \
        } catch (wchar_t* Err) { \
            throw Err; \
        } catch (...) { \
            appUnwindf(L"%s", L"exec"); \
            throw; \
        } \
    } \
}
RP_W18_336(exec_10503110, v14)
RP_W18_336(exec_10503260, v10)
#undef RP_W18_336
}
