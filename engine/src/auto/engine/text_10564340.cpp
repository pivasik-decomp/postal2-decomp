/* 10564340 */
// --- repacked from Worker 3 Wave 5 (0x10564460) ---
class FString {
public:
    void* Data; int ArrayNum; int ArrayMax;
    __declspec(dllimport) ~FString();
    __declspec(dllimport) FString& operator=(const FString& Other);
};
class UObject { public: void Dummy(); };
struct FFrame { unsigned char pad0[0x8]; UObject* Object; unsigned char* Code; };
typedef void (UObject::*Native)(FFrame& Stack, void* const Result);
__declspec(dllimport) extern Native GNatives[];
struct FSub44 {
    FString __thiscall GetStr(int A);
};
struct FSub84 {
    unsigned char pad0[0x44];
    FSub44 Sub;
};
struct FObj644 {
    unsigned char pad0[0x84];
    FSub84* Sub;
    void __thiscall Exec(FFrame& Stack, void* const Result);
};
void __thiscall FObj644::Exec(FFrame& Stack, void* const Result) {
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        (Stack.Object->*GNatives[0x42])(Stack, 0);
    }
    *(FString*)Result = Sub->Sub.GetStr(0);
}

// --- repacked from Worker 3 Wave 8 (0x10564BA0) ---
class UClass4BA0;
class UObject4BA0 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void va(); virtual void vb();
    virtual void vc(); virtual void vd(); virtual void ve(); virtual void vf();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual int* GetTarget(UObject4BA0* self);
    __declspec(dllimport) int IsA(UClass4BA0* SomeBase) const;
};
extern UClass4BA0 D_10934E58;
struct UHolder4BA0 : public UObject4BA0 {
    unsigned char pad[0x14c - 4];
    UObject4BA0* Obj;
    void execFn(FFrame& Stack, int* Result);
};
void UHolder4BA0::execFn(FFrame& Stack, int* Result) {
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        (Stack.Object->*GNatives[0x42])(Stack, 0);
    }
    if (Obj && Obj->IsA(&D_10934E58)) {
        *Result = *(int*)((unsigned char*)Obj->GetTarget(this) + 0x124);
    } else {
        *Result = 0;
    }
}
