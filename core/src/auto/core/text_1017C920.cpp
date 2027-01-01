// --- repacked from src/auto/core/w252_func_1017C920.cpp (0x1017C920) ---
struct FMalloc {
    virtual void *Malloc(unsigned int Count, const unsigned short *Tag);
    virtual void *Realloc(void *Original, unsigned int Count, const unsigned short *Tag);
    virtual void Free(void *Original);
};
extern FMalloc *D_101F000C;
extern void *D_101F0000;
extern unsigned short D_101AF1F0[];
extern "C" void __cdecl _func_10160500(void *Log, const unsigned short *Fmt, ...);
struct UClass { char pad0[0x28]; UClass *Super; };
extern UClass D_10236BC8;
struct UObject {
    char pad0[0x24];
    UClass *Class;
    int IsA(UClass *Base) const {
        for (const UClass *T = Class; T; T = T->Super)
            if (T == Base) return 1;
        return 0;
    }
};
struct FArray { unsigned char *Data; int ArrayNum, ArrayMax; };
struct UProperty {
    char pad0[0x34]; int ElementSize; int PropertyFlags;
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
    virtual void v40(); virtual void v41(); virtual void v42();
    virtual void DestroyValue(void *Dest) const;
};
struct UArrayProperty {
    char pad0[0x18]; UObject *Outer; char pad1[0x2C]; int Offset; char pad2[0x20]; UProperty *Inner;
    const unsigned short *GetFullName(unsigned short *Str) const;
    void DestroyValue(FArray *Dest) const;
};
void UArrayProperty::DestroyValue(FArray *Dest) const {
    if (!Offset && Outer->IsA(&D_10236BC8)) {
        _func_10160500(D_101F0000, D_101AF1F0, GetFullName(0));
        return;
    }
    if (Inner->PropertyFlags & 0x400000) {
        int ElemSize = Inner->ElementSize;
        unsigned char *P = Dest->Data;
        for (int i = 0; i < Dest->ArrayNum; i++) {
            Inner->DestroyValue(P);
            P += ElemSize;
        }
    }
    if (Dest->Data)
        D_101F000C->Free(Dest->Data);
    Dest->Data = 0;
    Dest->ArrayMax = 0;
    Dest->ArrayNum = 0;
}
