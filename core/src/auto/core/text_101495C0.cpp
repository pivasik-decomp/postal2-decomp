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
inline void FFrame::Step(UObject* Context, void* Result) {
    int B = *Code++;
    D_10238C98[B](Context, *this, Result);
}
extern "C" const wchar_t D_101A5228[];
extern "C" void __cdecl func_101605A0(FFrame* Stack, int MsgType, const wchar_t* Fmt, ...);
struct UObject {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual int GotoLabel(FName Label);
    void __thiscall func_101495C0(FFrame& Stack, void* Result);
};
void __thiscall UObject::func_101495C0(FFrame& Stack, void* Result) {
    FName N = { 0 };
    Stack.Step(Stack.Object, &N);
    if (!GotoLabel(N)) {
        func_101605A0(&Stack, 0x315, D_101A5228, D_102E15F0[N.Index]->Name);
    }
}
