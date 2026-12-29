/* 1 function from 0x10706700 to 0x10706777, found by Ghidra. */
#include "common.h"

class FName { public: int Index; };
class UFunction {};
class UObject {
public:
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual void ProcessEvent(UFunction*, void*, void* = 0);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName, int);
};
extern "C" void __cdecl D_10701703(char*, const char**, int);
extern "C" FName D_107303AC;

class Obj_10706700 : public UObject {
public:
    void func_10706700(int a, const char* b);
};

void Obj_10706700::func_10706700(int a, const char* b) {
    struct { const char* s; int a; } parms;
    char buf[256];
    parms.s = b;
    parms.a = a;
    D_10701703(buf, &parms.s, 255);
    ProcessEvent(FindFunctionChecked(D_107303AC, 0), &parms.a, 0);
}
