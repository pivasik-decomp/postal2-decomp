// --- repacked from src/auto/d3ddrv/w2_10014B70.cpp (0x10014B70) ---
class __declspec(dllimport) FMatrix {
public:
    float M[4][4];
    static FMatrix Identity;
    FMatrix();
    ~FMatrix();
};
struct __declspec(dllimport) FColor {
    unsigned long C;
    FColor();
    FColor(unsigned long InColor);
};
struct FObj14B70 {
    int f00;
    int f04;
    int f08;
    int f0C;
    FMatrix Mat;
    unsigned char f50;
    unsigned char f51;
    unsigned char pad52[2];
    int f54;
    unsigned char f58;
    unsigned char pad59[3];
    int f5C;
    int f60;
    int f64;
    int f68;
    unsigned char f6C;
    unsigned char pad6D[3];
    FColor Color;
    int f74;
    int f78;
    int f7C;
    int f80;
    FObj14B70();
};
FObj14B70::FObj14B70() {
    f00 = 0;
    f04 = 0;
    f08 = 0;
    f0C = 0;
    Mat = FMatrix::Identity;
    f50 = 0;
    f51 = 0;
    f54 = 0;
    f58 = 0;
    f5C = 1;
    f60 = 1;
    f64 = 0;
    f68 = 0;
    f6C = 0;
    Color = 0;
    f74 = 0;
    f78 = 0;
    f7C = 0;
    f80 = 0;
}

// --- repacked from src/auto/d3ddrv/w2_10014C80.cpp (0x10014C80) ---
struct __declspec(dllimport) FMatrix_10014C80 {
    float M[4][4];
    ~FMatrix_10014C80();
};
struct FObj14C80 {
    unsigned char pad[0x10];
    FMatrix_10014C80 Mat;
    ~FObj14C80();
};
FObj14C80::~FObj14C80() {
}

// --- repacked from src/auto/d3ddrv/w2_10014CD0.cpp (0x10014CD0) ---
class __declspec(dllimport) FArray {
public:
    int Add(int Count, int ElementSize);
protected:
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
extern "C" {
    extern const wchar_t D_1002E61C[];
    extern const wchar_t D_1002E650[];
}
struct FObj14CD0 {
    unsigned char pad[0x28];
    FArray Arr;
    void __thiscall Push(void* Item);
};
void __thiscall FObj14CD0::Push(void* Item) {
    try {
        int i = Arr.Add(1, 4);
        ((void**)(((int*)&Arr)[0]))[i] = Item;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(D_1002E61C, D_1002E650);
        throw;
    }
}

// --- unverified-in-batch from src/auto/d3ddrv/w1_10014D70.cpp (0x10014D70) ---
class __declspec(dllimport) FMalloc {
public:
    virtual void* Malloc(unsigned int Count, const wchar_t* Tag) = 0;
};
__declspec(dllimport) extern FMalloc* GMalloc;
__declspec(dllimport) void appFailAssert(const char* Expr, const char* File, int Line);
extern "C" {
    void func_100135F0(void* Dest, const void* Src, int Count);
    extern const char D_1002E48C[];
    extern const char D_1002E6BC[];
    extern const wchar_t D_1002E698[];
}
struct FPoolObj {
    unsigned char pad[0x458];
    int f458;
    FPoolObj();
};
struct FPool {
    FPoolObj** Data;
    int ArrayNum;
    int ArrayMax;
    void __thiscall Remove(int Index, int Count);
    FPoolObj* __thiscall Alloc(const FPoolObj* Src);
};
static void* operator new(unsigned int Size, const wchar_t* Tag) {
    return GMalloc->Malloc(Size, Tag);
}
static void operator delete(void*, const wchar_t*) {}
FPoolObj* __thiscall FPool::Alloc(const FPoolObj* Src) {
    FPoolObj* Obj;
    if (ArrayNum != 0) {
        if (ArrayNum <= 0) {
            appFailAssert(D_1002E6BC, D_1002E48C, 0x19B);
        }
        Obj = Data[ArrayNum - 1];
        Remove(ArrayNum - 1, 1);
    } else {
        Obj = new(D_1002E698) FPoolObj();
    }
    if (Src) {
        func_100135F0(Obj, Src, 0x45C);
    }
    Obj->f458 = 1;
    return Obj;
}
