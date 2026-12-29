struct FFrame {
    unsigned char pad[12];
    unsigned char* Code;
    int __forceinline ReadInt() {
        int r = *(int*)Code;
        Code += 4;
        return r;
    }
};
struct UObj_10149CF0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(FFrame& Stack, void* Result, int Index);
    void __thiscall Exec(FFrame& Stack, void* Result) {
        int Index = Stack.ReadInt();
        v20(Stack, Result, Index);
    }
};
void (UObj_10149CF0::*p_10149CF0)(FFrame&, void*) = &UObj_10149CF0::Exec;
