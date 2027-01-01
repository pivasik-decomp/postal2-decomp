// --- repacked from src/auto/core/w254_func_1017C530.cpp (0x1017C530) ---
struct UObject;
struct UClass;
struct FName {
    int Index;
    FName() : Index(0) {}
    FName(int i) : Index(i) {}
};
struct UObject {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29();
    virtual void* GetFName(void* out);
    unsigned char pad04[0x14];
    UObject* Outer;
    unsigned char pad1c[0x8];
    UClass* Class;
};
extern "C" UObject* __cdecl func_10171570();
extern "C" UObject* __cdecl func_10179040(UClass* Class, UObject* InOuter, FName Name, unsigned int SetFlags, UObject* Template, int Error, void* InstanceGraph);
extern "C" void __cdecl func_10171A30(UObject* Dest, void* DestClass, UObject* Src, void* SrcClass, int bLoadDefaults);
extern "C" unsigned int D_101F0008;
struct UObjectProperty {
    unsigned char pad00[0x34];
    int ArrayDim;
    unsigned char pad38[0x4];
    unsigned int PropertyFlags;
    void __thiscall CopyCompleteValue(void* Dest, void* Src, UObject* SuperObject);
};
void UObjectProperty::CopyCompleteValue(void* Dest, void* Src, UObject* SuperObject) {
    if (PropertyFlags & 0x400000) {
        for (int i = 0; i < ArrayDim; i++) {
            UObject* SrcObj = ((UObject**)Src)[i];
            if (SrcObj) {
                UClass* Cls = SrcObj->Class;
                UObject* Outer = SuperObject ? SuperObject->Outer : func_10171570();
                UObject* NewObj = func_10179040(Cls, Outer, FName(), 0, 0, D_101F0008, 0);
                ((UObject**)Dest)[i] = NewObj;
                char tmp1[4], tmp2[4];
                void* p1 = SrcObj->GetFName(tmp1); // placeholder to test slot
                (void)p1; (void)tmp2;
            } else {
                ((UObject**)Dest)[i] = 0;
            }
        }
    } else {
        for (int i = 0; i < ArrayDim; i++) {
            ((UObject**)Dest)[i] = ((UObject**)Src)[i];
        }
    }
}
