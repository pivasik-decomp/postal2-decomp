// --- repacked from src/auto/core/w252_func_10155200.cpp (0x10155200) ---
extern unsigned char *D_101F34BC;
extern void *D_101F34C0;
struct UProperty {
    char pad0[0x44]; // +4 vtable = 0x48
    int Offset;
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41();
    virtual void CopyCompleteValue(void *Dest, void *Src, void *Super) const;
};
struct FFrame {
    char pad0[0x0C];
    unsigned char *Code;
    unsigned char *Locals;
    void *ReadObject() {
        void *O = *(void **)Code;
        Code += 4;
        return O;
    }
};
struct UObj { void execLocalVariable(FFrame &Stack, void *Result); };
void UObj::execLocalVariable(FFrame &Stack, void *Result) {
    UProperty *Property = (UProperty *)Stack.ReadObject();
    if (Result) {
        D_101F34BC = Stack.Locals + Property->Offset;
        D_101F34C0 = 0;
        Property->CopyCompleteValue(Result, Stack.Locals + Property->Offset, 0);
    }
}
