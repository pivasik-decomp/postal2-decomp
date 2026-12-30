// --- repacked from src/auto/engine/text_105B5790.cpp (0x105B5790) ---
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    FArray();
    ~FArray();
};

struct Obj105B5790 {
    int f00;
    int f04;
    FArray Arr;
    int f14;
    int f18;
    int f1c;
    int f20;
    Obj105B5790();
};

Obj105B5790::Obj105B5790()
    : f04(-1)
    , Arr()
    , f14(0)
    , f18(0)
    , f1c(0)
    , f20(0)
{
}

// --- repacked from src/auto/engine/text_105B58E0.cpp (0x105B58E0) ---
extern void* D_1067D66C;
extern unsigned int D_10775ADC;
struct Obj105B58E0 {
    void* vt;
    void* Ptr;
    unsigned __int64 CacheId;
    Obj105B58E0(void* InPtr);
};
Obj105B58E0::Obj105B58E0(void* InPtr) {
    vt = &D_1067D66C;
    Ptr = InPtr;
    CacheId = 0xe2 + ((unsigned __int64)D_10775ADC++ << 8);
}
