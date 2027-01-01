// --- repacked from src/auto/core/w254_func_10155260.cpp (0x10155260) ---
typedef unsigned char BYTE;
typedef unsigned short TCHAR;
struct UObject;
struct FFrame {
    unsigned char pad00[0x8];
    UObject* Object;
    BYTE* Code;
    void Step(UObject* Context, void* const Result);
};
typedef void (__thiscall *NativeFn)(UObject*, FFrame&, void* const);
extern "C" NativeFn D_10238C98[];
extern "C" NativeFn D_10238DA0;
extern "C" TCHAR D_1019FF84[];
extern "C" void* __cdecl func_10136730(void* Dest, const void* Src, int Count);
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
    virtual int ExportText(int Index, TCHAR* ValueStr, BYTE* Data, BYTE* Delta, int PortFlags);
    unsigned char pad04[0x18];
    int ArrayDim;
};
extern "C" UProperty* __cdecl func_10155FF0(void* Class, const TCHAR* Name);
struct FArrayBase {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall Realloc(int ElementSize);
    void __thiscall Destroy();
};
inline void FFrame::Step(UObject* Context, void* const Result) {
    int B = *Code++;
    (D_10238C98[B])(Context, *this, Result);
}
struct FArray : FArrayBase {
    FArray() { Data = 0; ArrayNum = 0; ArrayMax = 0; }
    ~FArray() { Destroy(); }
    void Empty(int ElementSize) { ArrayNum = 0; ArrayMax = 0; Realloc(ElementSize); }
};
struct TArrayTChar : FArray {
    ~TArrayTChar() {}
};
struct FString : TArrayTChar {
    FString() {}
    ~FString() { Empty(sizeof(TCHAR)); }
    const TCHAR* operator*() const { return ArrayNum ? (const TCHAR*)Data : D_1019FF84; }
    FString& __thiscall operator=(const TCHAR* Other);
    void AssignEmpty(const TCHAR* Other) {
        if (Data != Other) {
            ArrayNum = ArrayMax = 0;
            Realloc(sizeof(TCHAR));
            if (ArrayNum)
                func_10136730(Data, Other, ArrayNum * sizeof(TCHAR));
        }
    }
};
struct UObject {
    unsigned char pad00[0x24];
    void* Class;
    void __thiscall execGetPropertyText(FFrame& Stack, void* const Result);
};
void UObject::execGetPropertyText(FFrame& Stack, void* const Result) {
    FString PropName;
    Stack.Step(Stack.Object, &PropName);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        D_10238DA0(Stack.Object, Stack, 0);
    }
    UProperty* Property = func_10155FF0(Class, *PropName);
    if (Property && (Property->ArrayDim & 4)) {
        TCHAR Temp[1024] = {0};
        Property->ExportText(0, Temp, (BYTE*)this, (BYTE*)this, 1);
        *(FString*)Result = Temp;
    } else {
        ((FString*)Result)->AssignEmpty(D_1019FF84);
    }
}
