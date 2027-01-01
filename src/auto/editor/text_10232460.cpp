__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);

extern "C" {
    extern const char D_102C113C[];
    extern const char D_102C114C[];
    extern const char D_102C1154[];
    extern const char D_102C12A0[];
    extern const char D_102C12B8[];
}

struct FPolys {
    unsigned char Pad[0x2C];
    int Num;
};

struct UModel {
    unsigned char Pad[0x54];
    FPolys* Polys;
};

struct UObject {
    __declspec(dllimport) void SetFlags(unsigned long NewFlags);
};

struct ABrush : UObject {
    unsigned char Pad0[0x158];
    UModel* Brush;
    unsigned char Pad1[0x268 - 0x158 - 4];
    unsigned char CsgOper;
};

struct ULevel {
    void* Pad[0xB0 / 4];
    virtual ABrush* SpawnBrush() = 0; // overridden via vtable slot 0xB0
};

struct ULevelReal {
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
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual ABrush* SpawnBrush(); // 44 * 4 = 0xB0
};

struct UEd {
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
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual void v64(); virtual void v65();
    virtual void CopyBrush(ABrush* Dest, ABrush* Src, int PolyFlags, int Flags, int A, int B); // 66 * 4 = 0x108

    ABrush* func_10232460(ABrush* InBrush, ULevelReal* Level, int PolyFlags, unsigned char CsgOper);
};

ABrush* UEd::func_10232460(ABrush* InBrush, ULevelReal* Level, int PolyFlags, unsigned char CsgOper)
{
    try {
        if (!InBrush) appFailAssert(D_102C114C, D_102C113C, 0x70);
        if (!InBrush->Brush) appFailAssert(D_102C1154, D_102C113C, 0x71);
        if (!InBrush->Brush->Polys) appFailAssert(D_102C12A0, D_102C113C, 0x72);
        if (!InBrush->Brush->Polys->Num)
            return 0;
        ABrush* NewBrush = Level->SpawnBrush();
        NewBrush->SetFlags(0x300000);
        CopyBrush(NewBrush, InBrush, PolyFlags, 0x300001, 0, 0);
        if (!NewBrush->Brush) appFailAssert(D_102C12B8, D_102C113C, 0x86);
        NewBrush->CsgOper = CsgOper;
        return NewBrush;
    } catch (const wchar_t* Error) {
        throw Error;
    }
}
