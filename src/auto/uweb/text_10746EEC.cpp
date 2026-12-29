/* 31 functions from 0x10746EEC to 0x10747197, found by Ghidra. */
#include "common.h"

extern "C" __declspec(noreturn) void __cdecl func_107476DC(void);
#pragma optimize("s",on)
#pragma optimize("y",off)
int func_10747111(int** p) {
 if(**p != 0xe06d7363) return 0;
 func_107476DC();
}
#pragma optimize("",on)

extern unsigned int D_1075104C;
extern "C" void __cdecl func_107477A9(void);

__declspec(naked) void __fastcall func_10747188(unsigned int cookie) {
    __asm {
        cmp ecx, D_1075104C
        jne failure
        rep ret
    failure:
        jmp func_107477A9
    }
}

class UClass;
class FOutputDevice;
class FFileManager;
class FString;
template<class T> class TArray;
class FName { public: int Index; };

class __declspec(dllimport) UObject {
public:
    static void operator delete(void*, unsigned int);
    static const wchar_t* StaticConfigName();
};

__declspec(dllimport) void appFailAssert(const char*, const char*, int);
__declspec(dllimport) wchar_t* appStrstr(const wchar_t*, const wchar_t*);
__declspec(dllimport) wchar_t* appStrchr(const wchar_t*, int);
__declspec(dllimport) int appLoadFileToArray(TArray<unsigned char>&, const wchar_t*, FFileManager*);
__declspec(dllimport) int appLoadFileToString(FString&, const wchar_t*, FFileManager*);

#pragma optimize("y", on)
extern "C" {
    void __cdecl func_10746EEC(const char* a, const char* b, int c) { appFailAssert(a, b, c); }
    void __cdecl func_10746F58(void* a, unsigned int b) { UObject::operator delete(a, b); }
    wchar_t* __cdecl func_10747012(const wchar_t* a, const wchar_t* b) { return appStrstr(a, b); }
    wchar_t* __cdecl func_10747018(const wchar_t* a, int b) { return appStrchr(a, b); }
    int __cdecl func_10747024(TArray<unsigned char>& a, const wchar_t* b, FFileManager* c) { return appLoadFileToArray(a, b, c); }
    int __cdecl func_1074702A(FString& a, const wchar_t* b, FFileManager* c) { return appLoadFileToString(a, b, c); }
    const wchar_t* __cdecl func_10747078(void) { return UObject::StaticConfigName(); }
}
#pragma optimize("", on)

struct FFrame;
typedef void (UObject::*NativeFn)(FFrame&, void* const);
__declspec(dllimport) unsigned char GRegisterNative(int, NativeFn const&);
#pragma optimize("y", on)
extern "C" unsigned char __cdecl func_10747090(int a, NativeFn const& b) { return GRegisterNative(a, b); }
#pragma optimize("", on)
