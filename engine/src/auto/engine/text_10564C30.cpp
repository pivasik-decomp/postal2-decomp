/* 3 functions from 0x10564C30 to 0x1056506B, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 3 Wave 18 (0x10564FF0) ---
typedef unsigned char BYTE;
struct FVector { float X, Y, Z; FVector() {} };
struct __declspec(dllimport) UClass;
extern UClass D_10934E58;
struct __declspec(dllimport) UObject {
    int IsA(UClass* SomeBaseClass) const;
};
struct FFrame {
    void* vft;
    int f4;
    UObject* Object;
    BYTE* Code;
};
typedef void (__thiscall UObject::*Native)(FFrame& Stack, void* const Result);
extern __declspec(dllimport) Native GNatives[];
struct FSub64FF0 {
    FVector __thiscall GetVec();
};
struct FTarget64FF0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34();
    virtual void Notify(void* Self);
};
struct FActor64FF0 : public UObject {
    unsigned char pad[0x6c];
    FSub64FF0* Sub;
    unsigned char pad2[0x14c - 0x70];
    FTarget64FF0* Target;
    void __thiscall execFunc(FFrame& Stack, void* const Result);
};
void __thiscall FActor64FF0::execFunc(FFrame& Stack, void* const Result) {
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        (Stack.Object->*GNatives[0x42])(Stack, 0);
    }
    if (Target && ((UObject*)Target)->IsA(&D_10934E58)) {
        Target->Notify(this);
        *(FVector*)Result = Sub->GetVec();
    }
}
