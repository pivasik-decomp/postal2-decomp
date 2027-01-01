// --- repacked from src/auto/core/w254_func_10169B30.cpp (0x10169B30) ---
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
    void Empty(int ElementSize) {
        ArrayNum = 0;
        ArrayMax = 0;
        Realloc(ElementSize);
    }
};

struct TArrayTChar : FArray {
    ~TArrayTChar() {}
};

struct FString : TArrayTChar {
    FString() {}
    ~FString() { Empty(sizeof(TCHAR)); }
    const TCHAR* operator*() const { return ArrayNum ? (const TCHAR*)Data : D_1019FF84; }
};

struct UCommandlet {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25();
    virtual int v26(const TCHAR* Parms);
    void __thiscall execMain(FFrame& Stack, void* const Result);
};

void UCommandlet::execMain(FFrame& Stack, void* const Result) {
    FString S;
    Stack.Step(Stack.Object, &S);
    Stack.Code++;
    if (*Stack.Code == 0x42) {
        Stack.Code++;
        D_10238DA0(Stack.Object, Stack, 0);
    }
    *(int*)Result = v26(*S);
}

// --- repacked from src/auto/core/w252_func_10169C40.cpp (0x10169C40) ---
struct FArray {
    void** Data;
    int ArrayNum;
    int ArrayMax;
    void Realloc(int ElementSize);
};
extern "C" void** __cdecl func_10169C40(void*, FArray& Arr) {
    int Index = Arr.ArrayNum;
    Arr.ArrayNum = Index + 1;
    if (Arr.ArrayNum > Arr.ArrayMax) {
        Arr.ArrayMax = Arr.ArrayNum + 3 * Arr.ArrayNum / 8 + 32;
        Arr.Realloc(4);
    }
    return &Arr.Data[Index];
}
