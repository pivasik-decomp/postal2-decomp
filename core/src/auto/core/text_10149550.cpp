typedef unsigned char BYTE;
typedef unsigned short WORD;
typedef unsigned int DWORD;
struct UObject;
struct FFrame {
    DWORD Pad0[2];
    UObject* Object;
    BYTE* Code;
    inline WORD ReadWord() { WORD R = *(WORD*)Code; Code += 2; return R; }
    inline void Step(UObject* Context, void* Result);
};
typedef void (__thiscall* Native)(UObject*, FFrame&, void*);
extern "C" Native D_10238C98[];
extern "C" Native D_10238DA0;
extern "C" void* D_101F34B8;
extern "C" BYTE* D_101F34BC;
extern "C" UObject* D_101F34C0;
inline void FFrame::Step(UObject* Context, void* Result) {
    int B = *Code++;
    D_10238C98[B](Context, *this, Result);
}
struct UObject {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24();
    virtual void ModifyProperty(void* Prop);
    void __thiscall func_1014EB80(FFrame& Stack, void* Result);
    void __thiscall func_1014FC70(FFrame& Stack, void* Result);
    void __thiscall func_1014CCE0(FFrame& Stack, void* Result);
    void __thiscall func_1014CF30(FFrame& Stack, void* Result);
    void __thiscall func_1014D030(FFrame& Stack, void* Result);
    void __thiscall func_1014C850(FFrame& Stack, void* Result);
    void __thiscall func_10149550(FFrame& Stack, void* Result);
    void __thiscall func_1014B600(FFrame& Stack, void* Result);
};
#define P_GET_VAR_REF(Type, Name) \
    D_101F34BC = 0; \
    Type Name##T = 0; \
    Stack.Step(Stack.Object, &Name##T); \
    if (D_101F34C0) D_101F34C0->ModifyProperty(D_101F34B8); \
    Type* Name = D_101F34BC ? (Type*)D_101F34BC : &Name##T;
#define P_GET_VEC_REF(Name) \
    D_101F34BC = 0; \
    FVector Name##T; \
    Stack.Step(Stack.Object, &Name##T); \
    if (D_101F34C0) D_101F34C0->ModifyProperty(D_101F34B8); \
    FVector* Name = D_101F34BC ? (FVector*)D_101F34BC : &Name##T;
#define P_FINISH \
    Stack.Code++; \
    if (*Stack.Code == 0x42) { Stack.Code++; D_10238DA0(Stack.Object, Stack, 0); }
struct FVector { float X, Y, Z; };
struct FRotator {
    int Pitch, Yaw, Roll;
    FVector __thiscall func_10136690() const;
};

extern "C" const wchar_t D_101A51E8[];
extern "C" void __cdecl func_101605A0(FFrame* Stack, int MsgType, const wchar_t* Fmt, ...);
void __thiscall UObject::func_10149550(FFrame& Stack, void* Result) {
    int Line = Stack.ReadWord();
    DWORD Value = 0;
    Stack.Step(Stack.Object, &Value);
    if (!Value) {
        func_101605A0(&Stack, 0x2F9, D_101A51E8, Line);
    }
}
