class UFunction;
enum EName { N_344 = 0x344 };
class FName {
public:
    int i;
    FName(EName e) : i(e) {}
};
extern "C" void __cdecl D_107411BD(char*, const char*, int);
class UObject {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void ProcessEvent(UFunction*, void*, void*);
    __declspec(dllimport) UFunction* FindFunctionChecked(FName, int);
    void __thiscall event_107440A0(int a, const char* b);
};
void __thiscall UObject::event_107440A0(int a, const char* b) {
    struct {
        int a;
        char buf[256];
    } p;
    p.a = a;
    D_107411BD(p.buf, b, a);
    ProcessEvent(FindFunctionChecked(N_344, 0), &p, 0);
}
