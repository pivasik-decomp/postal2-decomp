typedef unsigned char BYTE;
typedef unsigned int DWORD;
struct FName { int Index; };
struct FNameEntry { char Pad0[0xC]; wchar_t Name[1]; };
extern "C" FNameEntry** D_102E15F0;
struct UObject;
struct FFrame {
    DWORD Pad0[2];
    UObject* Object;
    BYTE* Code;
    inline void Step(UObject* Context, void* Result);
};
typedef void (__thiscall* Native)(UObject*, FFrame&, void*);
extern "C" Native D_10238C98[];
extern "C" Native D_10238DA0;
inline void FFrame::Step(UObject* Context, void* Result) {
    int B = *Code++;
    D_10238C98[B](Context, *this, Result);
}
extern "C" const wchar_t D_101A5800[];
extern "C" void __cdecl func_101605A0(FFrame* Stack, int MsgType, const wchar_t* Fmt, ...);
struct UObject {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual int IsPendingKill();
    char Pad4[0x1C];
    FName Name;
    void __thiscall func_10153D00(FFrame& Stack, void* Result);
};
void __thiscall UObject::func_10153D00(FFrame& Stack, void* Result) {
    UObject* A = 0;
    Stack.Step(Stack.Object, &A);
    UObject* B = 0;
    Stack.Step(Stack.Object, &B);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        D_10238DA0(Stack.Object, Stack, 0);
    }
    if (A && A->IsPendingKill()) {
        func_101605A0(&Stack, 0x2FF, D_101A5800, D_102E15F0[A->Name.Index]->Name);
        A = 0;
    }
    if (B && B->IsPendingKill()) {
        func_101605A0(&Stack, 0x2FF, D_101A5800, D_102E15F0[B->Name.Index]->Name);
        B = 0;
    }
    *(DWORD*)Result = (A != B);
}
