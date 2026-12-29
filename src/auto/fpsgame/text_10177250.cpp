#include "common.h"

#pragma pack(push, 4)
struct s3 { int a, b, c; };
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
extern "C" FName D_1019CDDC;

class Obj_10177250 : public UObject {
public:
    void func_10177250(int a, s3 b);
};
#pragma pack(pop)

void Obj_10177250::func_10177250(int a, s3 b) {
    struct { int a; s3 b; } parms;
    parms.a = a;
    parms.b = b;
    ProcessEvent(FindFunctionChecked(D_1019CDDC, 0), &parms, 0);
}
