// --- repacked from src/auto/core/w254_func_10183240.cpp (0x10183240) ---
typedef unsigned char BYTE;
struct FArchive {
    unsigned char pad00[0x10];
    int ArIsLoading;
};
extern "C" void __cdecl func_1016C8F0(FArchive& Ar, int& V);
extern "C" void __cdecl func_101369B0(void* Dest, int Count);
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
    virtual void SerializeItem(FArchive& Ar, void* Value, int MaxReadBytes);
    unsigned char pad04[0x34];
    int ElementSize;
};
struct UArrayProperty {
    unsigned char pad00[0x6c];
    UProperty* Inner;
    void __thiscall SerializeItem(FArchive& Ar, void* Value, int MaxReadBytes);
};
void UArrayProperty::SerializeItem(FArchive& Ar, void* Value, int MaxReadBytes) {
    FArray* Array = (FArray*)Value;
    int ElementSize = Inner->ElementSize;
    int ValueNum = Array->ArrayNum;
    func_1016C8F0(Ar, ValueNum);
    if (Ar.ArIsLoading) {
        Array->Empty(ElementSize);
        Array->AddZeroed(ElementSize, ValueNum);
    }
    BYTE* Data = (BYTE*)Array->Data;
    for (int i = 0; i < ValueNum; i++) {
        Inner->SerializeItem(Ar, Data, MaxReadBytes > 0 ? MaxReadBytes / ValueNum : 0);
        Data += ElementSize;
    }
}
