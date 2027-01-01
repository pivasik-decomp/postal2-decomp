// --- repacked from src/auto/d3ddrv/w5_10027200.cpp (0x10027200) ---
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct FBase27200 {
    virtual void V0();
    unsigned char Pad04[0x2C];
    FBase27200(int a, int b, int c);
    ~FBase27200();
};
struct FDer27200 : FBase27200 {
    int F30;
    FDer27200(int a, int b);
    void Init(int Size);
};
FDer27200::FDer27200(int a, int b) : FBase27200(a, 0, 0), F30(b) {
    try {
        Init(0x4000);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"FD3DDynamicVertexStream::FD3DDynamicVertexStream");
        throw;
    }
}

// --- repacked from src/auto/d3ddrv/w5_100272B0.cpp (0x100272B0) ---
struct FBase272B0 {
    virtual void V0();
    unsigned char Pad04[0x2C];
    FBase272B0(int a, int b, int c);
    ~FBase272B0();
};
struct FDer272B0 : FBase272B0 {
    FDer272B0(int a);
    void Init(int Size);
};
FDer272B0::FDer272B0(int a) : FBase272B0(a, 0, 0) {
    try {
        Init(0x10000);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"FD3DDynamicIndexBuffer::FD3DDynamicIndexBuffer");
        throw;
    }
}

// --- repacked from src/auto/d3ddrv/w5_10027480.cpp (0x10027480) ---
struct FBase27480 {
    virtual void V0();
    unsigned char Pad04[0x24 - 0x04];
    int F24;
    FBase27480(int a, int b, int c);
    ~FBase27480();
};
struct FDer27480 : FBase27480 {
    FDer27480(int a, int b, int c);
};
FDer27480::FDer27480(int a, int b, int c) : FBase27480(a, b, c) {
    F24 = 0;
}

// --- repacked from src/auto/d3ddrv/w5_10027710.cpp (0x10027710) ---
int __cdecl GetHash27710(int A, int B);
struct FObj27710 {
    void* Vtbl;
    unsigned char Pad04[0x0C];
    int F10;
    int F14;
    FObj27710* F18;
    FObj27710* F1C;
    int F20;
};
struct FDev27710 {
    unsigned char Pad00[0xC4];
    FObj27710* List;        // 0xC4
    FObj27710* Hash[1];     // 0xC8
};
struct FRes27710 {
    FDev27710* RenDev;      // 0x04
    int A;                  // 0x08
    int B;                  // 0x0C
    int F10;                // 0x10
    int Hash;               // 0x14
    FRes27710* Next;        // 0x18
    FRes27710* HashNext;    // 0x1C
    int F20;                // 0x20

    virtual void V00();
    FRes27710(FDev27710* InDev, int InA, int InB);
};
FRes27710::FRes27710(FDev27710* InDev, int InA, int InB) {
    try {
        RenDev = InDev;
        A = InA;
        B = InB;
        F10 = 0;
        Next = (FRes27710*)RenDev->List;
        RenDev->List = (FObj27710*)this;
        Hash = GetHash27710(A, B);
        HashNext = (FRes27710*)RenDev->Hash[Hash];
        RenDev->Hash[Hash] = (FObj27710*)this;
        F20 = 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"FD3DResource::FD3DResource");
        throw;
    }
}

// --- repacked from src/auto/d3ddrv/w5_10027880.cpp (0x10027880) ---
class FArray {
protected:
    void* Data;
    int ArrayNum;
    int ArrayMax;
public:
    __declspec(dllimport) FArray();
    __declspec(dllimport) ~FArray();
};
struct FArr48 : FArray {
    FArr48() : FArray() {}
    ~FArr48();
};
struct FBase27880 {
    virtual void V0();
    unsigned char Pad04[0x24 - 0x04];
    int F24, F28, F2C, F30;
    unsigned char Pad34[0x48 - 0x34];
    FBase27880(int a, unsigned __int64 bc);
    ~FBase27880();
};
struct FDer27880 : FBase27880 {
    FArr48 Arr48;
    FDer27880(int a, unsigned __int64 bc);
};
FDer27880::FDer27880(int a, unsigned __int64 bc) : FBase27880(a, bc) { F24 = 0; F28 = 0; F2C = 0; F30 = 0; }

// --- repacked from src/auto/d3ddrv/w5_10027B30.cpp (0x10027B30) ---
struct FBase27B30 {
    virtual void V0();
    unsigned char Pad04[0x24 - 0x04];
    int F24;
    FBase27B30(int a, int b, int c);
    ~FBase27B30();
};
struct FDer27B30 : FBase27B30 {
    FDer27B30(int a, int b, int c);
};
FDer27B30::FDer27B30(int a, int b, int c) : FBase27B30(a, b, c) {
    F24 = 0;
}

// --- repacked from src/auto/d3ddrv/w5_10027C40.cpp (0x10027C40) ---
struct ICom27C40 {
    virtual void V0();
    virtual void V1();
    virtual unsigned long __stdcall Release();
};
struct FBase27C40 {
    virtual ~FBase27C40();
    unsigned char Pad04[0x24 - 0x04];
    ICom27C40* Ptr24;
};
struct FDer27C40 : FBase27C40 {
    virtual ~FDer27C40();
};
FDer27C40::~FDer27C40() {
    if (Ptr24)
        Ptr24->Release();
}
