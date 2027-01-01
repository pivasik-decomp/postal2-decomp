/* 7 functions from 0x105213C0 to 0x10521FF9, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 12 (0x10521F90) ---
namespace repack_10521F90 {
enum EName { NAME_None = 0 };
class FName { public: int Index; __declspec(dllimport) FName(EName); };
class UFunction;
class FVector { public: float X, Y, Z; __declspec(dllimport) FVector(); };
extern "C" extern FName D_107D692C;
class UObject {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void ProcessEvent(UFunction*, void*, void* = 0);
    __declspec(dllimport) int IsProbing(FName);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName, int = 0);
    void func_10521F90(FVector a, int b) {
        struct { FVector a; int b; } Parms;
        if (IsProbing((EName)0x135)) {
            Parms.a = a;
            Parms.b = b;
            ProcessEvent(FindFunctionChecked(D_107D692C, 0), &Parms, 0);
        }
    }
};
void call_it(UObject* o, FVector a, int b) { o->func_10521F90(a, b); }
}
