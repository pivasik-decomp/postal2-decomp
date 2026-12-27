#include "common.h"

class UClass;class UObject;extern "C" UClass* (__cdecl* _imp__UFunction_StaticClass)();extern "C" int (__thiscall* _imp__UObject_IsA)(const UObject*,UClass*);
class UFunction {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UObject {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void* v31();
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};
struct C {
    UObject *field0;
    UObject *field4;
    void func_1023B050();
};
void C::func_1023B050() {
    if (!field0) return;
    for (;;) {
        while (field4) {
            if (_imp__UObject_IsA(field4,_imp__UFunction_StaticClass())) return;
            field4 = *(UObject**)((char*)field4 + 0x2c);
        }
        field0 = (UObject*)field0->v31();
        if (!field0) return;
        field4 = *(UObject**)((char*)field0 + 0x3c);
    }
}
