// --- repacked from src/auto/core/w254_func_1014CF30.cpp (0x1014CF30) ---
typedef unsigned char BYTE;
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
inline void FFrame::Step(UObject* Context, void* const Result) {
    int B = *Code++;
    (D_10238C98[B])(Context, *this, Result);
}
struct FVector {
    float X, Y, Z;
    FVector operator+=(const FVector& V) { X+=V.X; return *this; }
    FVector operator*=(const FVector& V) { X *= V.X; Y *= V.Y; Z *= V.Z; return *this; }
    FVector operator*=(float S) { X*=S; return *this; }
};
struct UObject {
    void __thiscall execMultiplyEqual_VectorVector(FFrame& Stack, void* const Result);
};
void UObject::execMultiplyEqual_VectorVector(FFrame& Stack, void* const Result) {
    D_101F34BC = 0;
    FVector A_tmp;
    Stack.Step(Stack.Object, &A_tmp);
    if (D_101F34C0)
        D_101F34C0->Propagate(D_101F34B8);
    FVector* A = D_101F34BC ? (FVector*)D_101F34BC : &A_tmp;
    FVector B;
    Stack.Step(Stack.Object, &B);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        D_10238DA0(Stack.Object, Stack, 0);
    }
    *(FVector*)Result = (*A *= B);
}
