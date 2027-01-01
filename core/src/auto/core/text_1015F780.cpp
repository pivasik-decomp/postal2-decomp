// --- repacked from src/auto/core/w254_func_1015F780.cpp (0x1015F780) ---
extern "C" int appStrlen(const wchar_t* S);
extern "C" void appMemcpy(void* Dst, const void* Src, int Count);

struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Realloc(int ElemSize);
    ~FArray();
    FArray(int InNum, int ElemSize) : Data(0), ArrayNum(InNum), ArrayMax(InNum) {
        Realloc(ElemSize);
    }
};
struct TArrayChar : FArray {
    TArrayChar(int InNum) : FArray(InNum, 2) {}
};
struct FString : TArrayChar {
    FString(const wchar_t* In)
    : TArrayChar(*In ? appStrlen(In) + 1 : 0) {
        if (ArrayNum)
            appMemcpy(Data, In, ArrayNum * 2);
    }
    static FString Chr(wchar_t Ch) {
        wchar_t Temp[2] = {Ch, 0};
        return FString(Temp);
    }
};
FString force_emit_5f780(wchar_t Ch) {
    return FString::Chr(Ch);
}

// --- repacked from src/auto/core/w254_func_1015F9F0.cpp (0x1015F9F0) ---
struct FMalloc {
    virtual void vf0();
    virtual void vf1();
    virtual void Free(void*); // 0x8
};

extern "C" {
    extern int D_1023E6D8;
    extern int D_1023E6E8;
    extern void* D_1023E6E4;
    extern int D_101F0000;
    extern FMalloc* D_101F000C;
    extern char D_101A7FC0[];
    void __cdecl func_10160500(int, const char*);
    void __cdecl func_101889F0(float);
}

struct FObj {
    void Cleanup();
    ~FObj() { Cleanup(); }
    void operator delete(void* p) { D_101F000C->Free(p); }
};

extern "C" extern FObj* D_1023E6EC;

extern "C" void __cdecl func_1015F9F0()
{
    if (D_1023E6D8 && !D_1023E6E8) {
        D_1023E6E8 = 1;
        func_10160500(D_101F0000, D_101A7FC0);
        while (D_1023E6E8 == 1) {
            func_101889F0(1.0f);
        }
        if (D_1023E6E4) {
            D_101F000C->Free(D_1023E6E4);
            D_1023E6E4 = 0;
        }
        if (D_1023E6EC) {
            delete D_1023E6EC;
        }
        if (D_1023E6D8) {
            D_101F000C->Free((void*)D_1023E6D8);
        }
        D_1023E6D8 = 0;
    }
}
