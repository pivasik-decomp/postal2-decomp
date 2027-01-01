/* 2 functions from 0x1046A9C0 to 0x1046AACE, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 14 (0x1046AA80) ---
namespace repack_1046AA80 {
enum EName { NAME_None = 0 };
class FName { public: int Index; __declspec(dllimport) FName(EName); };
class UFunction;
extern "C" extern FName D_107D696C;
class UObject {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void ProcessEvent(UFunction*, void*, void* = 0);
    __declspec(dllimport) int IsProbing(FName);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName, int = 0);
    void func_1046AA80(int a) {
        struct { int a; } Parms;
        if (IsProbing((EName)0x14a)) {
            Parms.a = a;
            ProcessEvent(FindFunctionChecked(D_107D696C, 0), &Parms, 0);
        }
    }
};
void call_it(UObject* o, int a) { o->func_1046AA80(a); }
}
// --- repacked from Worker 4 tcc Wave 35 (0x1046A9C0) ---
namespace w35_1046A9C0 {
struct FName { int idx; };
extern FName NAME_Ev;
struct UFunction;
struct FString {
    int a, b, c;
    __declspec(dllimport) FString();
    __declspec(dllimport) FString(const FString&);
    __declspec(dllimport) ~FString();
};
struct UObject {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void ProcessEvent(UFunction*, void*, void* = 0);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName, int = 0);
};
struct D : UObject {
    FString ev() {
        struct { FString ReturnValue; } Parms;
        ProcessEvent(FindFunctionChecked(NAME_Ev), &Parms);
        return Parms.ReturnValue;
    }
};
FString call_ev(D* d) { return d->ev(); }
}
