/* 4 functions from 0x104D5930 to 0x104D6868, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 51 (0x104D5D90) ---
namespace w51_104D5D90 {
struct UObject {};
struct FFrame {
    unsigned char p0[8];
    UObject* Object;
    unsigned char* Code;
};
typedef void (UObject::*Native)(FFrame&, void* const);
extern __declspec(dllimport) Native GNatives[];
class __declspec(dllimport) FString {
public:
    FString& operator=(const FString&);
};
struct Inner {
    unsigned char p0[0x138];
    FString Str;
};
struct Level {
    unsigned char p0[0x40];
    Inner* Info;
};
struct S {
    unsigned char p0[0x84];
    Level* XLevel;
    void __fastcall fn(int, FFrame&, void*);
};
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
void __fastcall S::fn(int, FFrame& Stack, void* Result) {
    try {
        Stack.Code++;
        if (*Stack.Code == 0x42) {
            Stack.Code++;
            (Stack.Object->*GNatives[0x42])(Stack, 0);
        }
        *(FString*)Result = XLevel->Info->Str;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"w51_104D5D90");
        throw;
    }
}
}
