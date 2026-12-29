/* 1 function from 0x107067A0 to 0x10706829, found by Ghidra. */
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

class Obj_107067A0 : public UObject {
public:
    void func_107067A0(int a, int b, int c, const char* d);
};

void Obj_107067A0::func_107067A0(int a, int b, int c, const char* d) {
    struct { const char* s; int a, b, c; } parms;
    char buf[256];
    parms.s = d;
    parms.a = a;
    parms.b = b;
    parms.c = c;
    D_10701703(buf, &parms.s, 255);
    ProcessEvent(FindFunctionChecked(D_107303AC, 0), &parms.a, 0);
}
