/* 8 functions from 0x1056A410 to 0x1056B390, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 20 (0x1056A8A0) ---
namespace rp_w20_1056A8A0 {
extern "C" void __declspec(dllimport) appUnwindf(const wchar_t* Fmt, ...);
struct __single_inheritance UObject;
struct FFrame { void* vf; void* Node; UObject* Object; unsigned char* Code; };
typedef void (UObject::*Native)(FFrame& Stack, void* Result);
extern __declspec(dllimport) Native GNatives[];
struct __declspec(dllimport) FString {
    void* Data; int ArrayNum; int ArrayMax;
    FString();
    FString(const FString& O);
    ~FString();
};
struct RealSub {
    bool call_1056A8A0(FString S, int* Out);
    bool call_1056AC10(FString S, int* Out);
};
struct Mid {
    char pad[0x40];
    struct Inner {
        char pad[0x3c];
        RealSub* RS;
    } *In;
};
struct Obj432 {
    char pad[0x84];
    Mid* XLevel;
    void exec_1056A8A0(FFrame& Stack, void* Result) {
        try {
            FString S;
            int B = *Stack.Code++;
            (Stack.Object->*GNatives[B])(Stack, &S);
            Stack.Code++;
            if (*Stack.Code == 0x42) {
                Stack.Code++;
                (Stack.Object->*GNatives[0x42])(Stack, 0);
            }
            if (!XLevel->In->RS) {
                *(int*)Result = 0;
                return;
            }
            int Out = 0;
            if (XLevel->In->RS->call_1056A8A0(S, &Out)) {
                *(int*)Result = Out;
            }
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"exec_1056A8A0");
            throw;
        }
    }
    void exec_1056AC10(FFrame& Stack, void* Result) {
        try {
            FString S;
            int B = *Stack.Code++;
            (Stack.Object->*GNatives[B])(Stack, &S);
            Stack.Code++;
            if (*Stack.Code == 0x42) {
                Stack.Code++;
                (Stack.Object->*GNatives[0x42])(Stack, 0);
            }
            if (!XLevel->In->RS) {
                *(int*)Result = -1;
                return;
            }
            int Out = 0;
            if (XLevel->In->RS->call_1056AC10(S, &Out)) {
                *(int*)Result = Out;
            }
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"exec_1056AC10");
            throw;
        }
    }
};
void (Obj432::*pf_1056A8A0)(FFrame&, void*) = &Obj432::exec_1056A8A0;
void (Obj432::*pf_1056AC10)(FFrame&, void*) = &Obj432::exec_1056AC10;
}
