// --- repacked from src/auto/core/w254_func_1017C0E0.cpp (0x1017C0E0) ---
extern "C" {
    void appUnwindf(const wchar_t* Fmt, ...);
    extern const wchar_t _D_101A0014[];
    extern const wchar_t _D_101A3614[];
    extern const wchar_t _D_101AF420[];
}
struct UInner {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34();
    virtual void DestroyValue(void* Dest); // 0x8c
};
struct UProp1017C0E0 {
    int pad0[13];
    int ArrayDim;     // 0x34
    int ElementSize;  // 0x38
    int pad1[12];
    UInner* Inner;    // 0x6c
    const wchar_t* GetFullName(wchar_t* Str = 0) const;
    void DestroyValue(void* Dest);
};
void UProp1017C0E0::DestroyValue(void* Dest) {
    try {
        for (int i = 0; i < ArrayDim; i++) {
            Inner->DestroyValue((unsigned char*)Dest + i * ElementSize);
        }
    }
    catch (const wchar_t* Err) { throw Err; }
    catch (...) {
        try { appUnwindf(_D_101A3614, GetFullName(0)); }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(_D_101A0014, _D_101AF420); throw; }
    }
}

// --- repacked from src/auto/core/w254_func_1017C200.cpp (0x1017C200) ---
typedef unsigned char BYTE;
extern "C" void __cdecl func_101369B0(void* Dest, int Count);
extern "C" void __cdecl func_10136730(void* Dest, const void* Src, int Count);
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall Realloc(int ElementSize);
    void Empty(int ElementSize, int Slack = 0) {
        ArrayNum = 0;
        ArrayMax = Slack;
        Realloc(ElementSize);
    }
    int Add(int Count, int ElementSize) {
        int i = ArrayNum;
        if ((ArrayNum += Count) > ArrayMax) {
            ArrayMax = ArrayNum + 3 * ArrayNum / 8 + 32;
            Realloc(ElementSize);
        }
        return i;
    }
    int AddZeroed(int ElementSize, int n = 1) {
        int i = Add(n, ElementSize);
        func_101369B0((BYTE*)Data + i * ElementSize, n * ElementSize);
        return i;
    }
};
struct UProperty {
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
    virtual void CopyCompleteValue(void* Dest, void* Src, void* SuperObject);
    unsigned char pad04[0x34];
    int ElementSize;
    unsigned int PropertyFlags;
};
struct UArrayProperty {
    unsigned char pad00[0x6c];
    UProperty* Inner;
    void __thiscall CopyCompleteValue(void* Dest, void* Src, void* SuperObject);
};
void UArrayProperty::CopyCompleteValue(void* Dest, void* Src, void* SuperObject) {
    FArray* DestArray = (FArray*)Dest;
    FArray* SrcArray = (FArray*)Src;
    int ElementSize = Inner->ElementSize;
    DestArray->Empty(ElementSize, SrcArray->ArrayNum);
    if (Inner->PropertyFlags & 0x400000) {
        DestArray->AddZeroed(ElementSize, SrcArray->ArrayNum);
        BYTE* SrcData = (BYTE*)SrcArray->Data;
        BYTE* DestData = (BYTE*)DestArray->Data;
        for (int i = 0; i < DestArray->ArrayNum; i++) {
            Inner->CopyCompleteValue(DestData + i * ElementSize, SrcData + i * ElementSize, SuperObject);
        }
    } else {
        DestArray->Add(SrcArray->ArrayNum, ElementSize);
        func_10136730(DestArray->Data, SrcArray->Data, SrcArray->ArrayNum * ElementSize);
    }
}
