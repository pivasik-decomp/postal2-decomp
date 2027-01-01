/* 11 functions from 0x1047BED0 to 0x1047CDD0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 12 (0x1047BFF0) ---
namespace w4_tcc12_0x1047BFF0 {
    __declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
    struct UObject { int dummy; };
    struct FFrame { void* p0; void* p4; UObject* Object; unsigned char* Code; };
    typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
    __declspec(dllimport) extern Native GNatives[];
    struct Member { char pad[0x34]; float Val; };
    struct D {
        char pad[0x210];
        Member* M;
        void execF(FFrame& Stack, void* const Result) {
            try {
                Stack.Code++;
                if (*Stack.Code == 0x42) {
                    Stack.Code++;
                    (Stack.Object->*GNatives[0x42])(Stack, 0);
                }
                if (!M) return;
                *(float*)Result = M->Val;
            } catch (wchar_t* Err) { throw Err; }
            catch (...) { appUnwindf(L"%s", L"w4_tcc12_0x1047BFF0"); throw; }
        }
    };
    void (D::*p)(FFrame&, void* const) = &D::execF;
}


// --- repacked from Worker 4 tcc Wave 15 (0x1047C520, 0x1047C650, 0x1047CA90) ---
namespace rp_w15_1047C520 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct FFrame;
struct UObject {
    void exec_1047C520(FFrame& Stack, void* const Result);
    void exec_1047C650(FFrame& Stack, void* const Result);
    void exec_1047CA90(FFrame& Stack, void* const Result);
};
struct FFrame {
    char pad[8];
    UObject* Object;
    unsigned char* Code;
};
typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
__declspec(dllimport) extern Native GNatives[];
#define RP_W15_EXEC(NM, OFF) \
void UObject::NM(FFrame& Stack, void* const Result) { \
    try { \
        float V = 0.0f; \
        int B = *Stack.Code++; \
        (Stack.Object->*GNatives[B])(Stack, &V); \
        Stack.Code++; \
        if (*Stack.Code == 0x42) { \
            Stack.Code++; \
            (Stack.Object->*GNatives[0x42])(Stack, 0); \
        } \
        int p = *(int*)((char*)this + 0x210); \
        if (!p) return; \
        *(float*)(p + OFF) = V; \
    } catch (wchar_t* Err) { \
        throw Err; \
    } catch (...) { \
        appUnwindf(L"%s", L"exec"); \
        throw; \
    } \
}
RP_W15_EXEC(exec_1047C520, 0x30)
RP_W15_EXEC(exec_1047C650, 0x38)
RP_W15_EXEC(exec_1047CA90, 0x34)
#undef RP_W15_EXEC
}
