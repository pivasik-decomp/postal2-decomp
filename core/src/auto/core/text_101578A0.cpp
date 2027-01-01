// --- repacked from src/auto/core/w254_func_101578A0.cpp (0x101578A0) ---
extern "C" void appMemzero(void* Dest, int Count);
struct FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    ~FArray();
    FArray() : Data(0), ArrayNum(0), ArrayMax(0) {}
};
struct Sub {
    FArray a;
    ~Sub();
    Sub() : a() {}
};
struct Obj101578A0 {
    char pad[0x34];
    Sub s;
    Obj101578A0();
};
Obj101578A0::Obj101578A0() : s() {
    appMemzero(this, 0x40);
}

// --- repacked from src/auto/core/w254_func_10158680.cpp (0x10158680) ---
struct FMalloc {
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
    virtual void* Realloc(void* Original, unsigned int Count, const wchar_t* Tag) = 0;
    virtual void Free(void* Original) = 0;
};
extern "C" FMalloc* GMalloc;
extern "C" void appFailAssert(const char* Expr, const char* File, int Line);
extern "C" const char S_FILE[];
extern "C" const char S_E1[];
extern "C" const char S_E2[];
struct FArray_10158680 {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Remove(int Index, int Count, int ElementSize);
    ~FArray_10158680() {
        if (Data) {
            GMalloc->Free(Data);
        }
        Data = 0;
        ArrayMax = 0;
        ArrayNum = 0;
    }
};
struct TArrayPtr : FArray_10158680 {
    ~TArrayPtr() {
        int Count = ArrayNum;
        if (Count < 0)
            appFailAssert(S_E1, S_FILE, 0x211);
        if (Count > ArrayNum)
            appFailAssert(S_E2, S_FILE, 0x212);
        Remove(0, Count, 4);
    }
};
struct Obj10158680 {
    TArrayPtr a;
    ~Obj10158680();
};
Obj10158680::~Obj10158680() {}

// --- repacked from src/auto/core/w254_func_10158770.cpp (0x10158770) ---
extern "C" void* D_1019FF18[];
struct Base1 {
    virtual ~Base1();
    char pad[0xA0];
};
struct Base2 {
    virtual ~Base2() {
        *(void***)this = D_1019FF18;
    }
};
struct Member4E8 {
    int dummy;
    ~Member4E8();
};
struct Obj10158770 : Base1, Base2 {
    char pad2[0x4E8 - 0xA8];
    Member4E8 m4e8;
    void cleanup();
    virtual ~Obj10158770();
};
Obj10158770::~Obj10158770() {
    cleanup();
}
