/* 2 functions from 0x10469A60 to 0x10469B6E, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 1 Wave 14 (0x10469B20) ---
namespace repack_10469B20 {
enum EName { NAME_None = 0 };
class FName { public: int Index; __declspec(dllimport) FName(EName); };
class UFunction;
extern "C" extern FName D_107D695C;
class UObject {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void ProcessEvent(UFunction*, void*, void* = 0);
    __declspec(dllimport) int IsProbing(FName);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName, int = 0);
    void func_10469B20(int a) {
        struct { int a; } Parms;
        if (IsProbing((EName)0x144)) {
            Parms.a = a;
            ProcessEvent(FindFunctionChecked(D_107D695C, 0), &Parms, 0);
        }
    }
};
void call_it(UObject* o, int a) { o->func_10469B20(a); }
}
