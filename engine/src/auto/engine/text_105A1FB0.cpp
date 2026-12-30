// --- repacked from src/auto/engine/text_105A2320.cpp (0x105A2320) ---
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    FArray();
    ~FArray();
};

struct Obj105A2320 {
    unsigned int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    FArray Arr;
    Obj105A2320();
};

Obj105A2320::Obj105A2320()
    : f00(0x9fe3c5a3)
    , f04(-1)
    , f08(0)
    , f0c(1)
    , f10(0)
    , Arr()
{
}

// --- repacked from src/auto/engine/text_105A2AF0.cpp (0x105A2AF0) ---
struct Obj105A2AF0 {
    int A, B;
    Obj105A2AF0(int a, int b);
};
Obj105A2AF0::Obj105A2AF0(int a, int b) : A(a), B(b) {}
