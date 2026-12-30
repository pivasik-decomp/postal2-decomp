enum EName { NAME_None = 0 };
class FName { public: int Index; };
class UFunction;
class FVector { public: float X, Y, Z; __declspec(dllimport) FVector(); };
class FRotator { public: int Pitch, Yaw, Roll; __declspec(dllimport) FRotator(); };
class UObject {
public:
    virtual ~UObject();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void ProcessEvent(UFunction*, void*, void* = 0);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName, int);
};
extern "C" FName D_107D69BC;
struct P {
    int* pa;
    FVector v;
    FRotator r;
};
class Obj : public UObject {
public:
    void __thiscall func_1046B870(int* a, FVector& v, FRotator& r);
};
void Obj::func_1046B870(int* a, FVector& v, FRotator& r) {
    P p;
    p.pa = (int*)(*a);
    p.v = v;
    p.r = r;
    ProcessEvent(FindFunctionChecked(D_107D69BC, 0), &p);
    *a = (int)p.pa;
    v = p.v;
    r = p.r;
}
