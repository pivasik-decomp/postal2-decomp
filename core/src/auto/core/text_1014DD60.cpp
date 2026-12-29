typedef unsigned char BYTE;
typedef unsigned int DWORD;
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
extern "C" void* D_101F34B8;
extern "C" BYTE* D_101F34BC;
extern "C" UObject* D_101F34C0;
extern "C" void __cdecl func_101605A0(FFrame* Stack, int MsgType, const wchar_t* Fmt, ...);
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
    virtual void ModifyProperty(void* Prop);
    void __thiscall func_1014C150(FFrame& Stack, void* Result);
    void __thiscall func_1014D950(FFrame& Stack, void* Result);
    void __thiscall func_1014C270(FFrame& Stack, void* Result);
    void __thiscall func_10150F40(FFrame& Stack, void* Result);
    void __thiscall func_1014DD60(FFrame& Stack, void* Result);
};
#define P_GET_VAR_REF(Type, Name) \
    D_101F34BC = 0; \
    Type Name##T = 0; \
    Stack.Step(Stack.Object, &Name##T); \
    if (D_101F34C0) D_101F34C0->ModifyProperty(D_101F34B8); \
    Type* Name = D_101F34BC ? (Type*)D_101F34BC : &Name##T;
#define P_GET_ROT_REF(Name) \
    D_101F34BC = 0; \
    FRotator Name##T; \
    Stack.Step(Stack.Object, &Name##T); \
    if (D_101F34C0) D_101F34C0->ModifyProperty(D_101F34B8); \
    FRotator* Name = D_101F34BC ? (FRotator*)D_101F34BC : &Name##T;
#define P_FINISH \
    Stack.Code++; \
    if (*Stack.Code == 0x42) { Stack.Code++; D_10238DA0(Stack.Object, Stack, 0); }
struct FVector { float X, Y, Z; };
struct FRotator { int Pitch, Yaw, Roll; };
struct FCoords {
    FVector Origin, XAxis, YAxis, ZAxis;
    FCoords(const FVector& InOrigin, const FVector& InX, const FVector& InY, const FVector& InZ)
        : Origin(InOrigin), XAxis(InX), YAxis(InY), ZAxis(InZ) {}
    FRotator __thiscall func_1015E3F0() const;
};

void __thiscall UObject::func_1014DD60(FFrame& Stack, void* Result) {
    FVector X, Y, Z;
    Stack.Step(Stack.Object, &X);
    Stack.Step(Stack.Object, &Y);
    Stack.Step(Stack.Object, &Z);
    P_FINISH;
    FVector Zero;
    Zero.X = Zero.Y = Zero.Z = 0.0f;
    FCoords Coords(Zero, X, Y, Z);
    *(FRotator*)Result = Coords.func_1015E3F0();
}
