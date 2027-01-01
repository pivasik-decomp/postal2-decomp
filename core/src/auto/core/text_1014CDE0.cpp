// --- repacked from src/auto/core/w254_func_1014CDE0.cpp (0x1014CDE0) ---
typedef unsigned char BYTE;
typedef wchar_t TCHAR;
struct UObject;
struct FFrame {
    unsigned char pad00[0x8];
    UObject* Object;
    BYTE* Code;
    void Step(UObject* Context, void* const Result);
};
struct FPropChain {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void Propagate(void* Addr);
};
typedef void (__thiscall *NativeFn)(UObject*, FFrame&, void* const);
extern "C" NativeFn D_10238C98[];
extern "C" NativeFn D_10238DA0;
extern "C" BYTE* D_101F34BC;
extern "C" FPropChain* D_101F34C0;
extern "C" void* D_101F34B8;
extern "C" const TCHAR D_101A5620[];
extern "C" void __cdecl func_101605A0(FFrame* Stack, int Code, const TCHAR* Fmt, ...);
inline void FFrame::Step(UObject* Context, void* const Result) {
    int B = *Code++;
    (D_10238C98[B])(Context, *this, Result);
}
struct FVector {
    float X, Y, Z;
    FVector operator/=(float Scale) {
        float RScale = 1.f / Scale;
        X *= RScale;
        Y *= RScale;
        Z *= RScale;
        return *this;
    }
};
struct UObject {
    void __thiscall execDivideEqual_VectorFloat(FFrame& Stack, void* const Result);
};
void UObject::execDivideEqual_VectorFloat(FFrame& Stack, void* const Result) {
    D_101F34BC = 0;
    FVector A_tmp;
    Stack.Step(Stack.Object, &A_tmp);
    if (D_101F34C0)
        D_101F34C0->Propagate(D_101F34B8);
    FVector* A = D_101F34BC ? (FVector*)D_101F34BC : &A_tmp;
    float B = 0.f;
    Stack.Step(Stack.Object, &B);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        D_10238DA0(Stack.Object, Stack, 0);
    }
    if (B != 0.f) {
        *(FVector*)Result = (*A /= B);
    } else {
        func_101605A0(&Stack, 0x2FF, D_101A5620);
    }
}
