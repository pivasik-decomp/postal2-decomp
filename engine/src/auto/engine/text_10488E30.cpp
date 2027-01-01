/* 19 functions from 0x10488E30 to 0x10489D20, found by Ghidra. */
// --- repacked from Worker 4 Wave 4 (0x10488FB0, 0x10489100) ---
inline void* __cdecl operator new(unsigned int, void* p) { return p; }
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
protected:
    FArray(int InNum, int ElementSize);
public:
    ~FArray();
    int Add(int Count, int ElementSize);
};
class __declspec(dllimport) FString {
public:
    unsigned char _d[0x0c];
    FString(const FString&);
    ~FString();
};
extern "C" void __cdecl func_10469380(void* Dst, const void* Src, int Count);
struct W4_TArr1_8E30 : public FArray {
    W4_TArr1_8E30(const W4_TArr1_8E30& O) : FArray(O.ArrayNum, 1) {
        func_10469380(Data, O.Data, ArrayNum);
    }
    ~W4_TArr1_8E30() {}
};
#pragma pack(push, 4)
struct W4_Elem20_8FB0 {
    W4_TArr1_8E30 a;
    double d;
    W4_Elem20_8FB0(const W4_Elem20_8FB0& O) : a(O.a), d(O.d) {}
};
#pragma pack(pop)
struct TArr_10488FB0 : public FArray {
    W4_Elem20_8FB0& operator()(int i) const { return ((W4_Elem20_8FB0*)Data)[i]; }
    TArr_10488FB0(const TArr_10488FB0& O) : FArray(O.ArrayNum, sizeof(W4_Elem20_8FB0)) {
        ArrayNum = 0;
        for (int i = 0; i < O.ArrayNum; i++) {
            new (&(*this)(Add(1, sizeof(W4_Elem20_8FB0)))) W4_Elem20_8FB0(O(i));
        }
    }
};
TArr_10488FB0* w4_mk_10488FB0(const TArr_10488FB0& O) { return new TArr_10488FB0(O); }

struct W4_Elem32_9100 {
    int f00;
    FString s04;
    FString s10;
    int f1c;
    W4_Elem32_9100(const W4_Elem32_9100& O) : f00(O.f00), s04(O.s04), s10(O.s10), f1c(O.f1c) {}
};
struct TArr_10489100 : public FArray {
    TArr_10489100(const TArr_10489100& O) : FArray(O.ArrayNum, sizeof(W4_Elem32_9100)) {
        ArrayNum = 0;
        for (int i = 0; i < O.ArrayNum; i++) {
            new ((W4_Elem32_9100*)Data + Add(1, sizeof(W4_Elem32_9100))) W4_Elem32_9100(((const W4_Elem32_9100*)O.Data)[i]);
        }
    }
};
TArr_10489100* w4_mk_10489100(const TArr_10489100& O) { return new TArr_10489100(O); }


// --- repacked from Worker 4 Wave 16 (0x104894D0) ---
struct W16_104894D0_TAByte : public FArray {
    W16_104894D0_TAByte(const W16_104894D0_TAByte& o) : FArray(o.ArrayNum, 1) {
        func_10469380(Data, o.Data, ArrayNum);
    }
};
#pragma pack(push, 4)
struct W16_104894D0_O {
    W16_104894D0_TAByte a;
    double b;
    __declspec(dllexport) W16_104894D0_O(const W16_104894D0_O& o) : a(o.a), b(o.b) {}
};
#pragma pack(pop)

// --- repacked from Worker 4 tcc Wave 27 (0x104893B0) ---
namespace w27_104893B0 {
struct Base {
    char pad[0xc];
    __declspec(noinline) Base(const Base& o);
    __declspec(noinline) ~Base();
};
struct Der : public Base {
    int x;
    int y;
    void init();
    Der(const Der& o);
};
Der::Der(const Der& o) : Base(o), x(0), y(o.y) {
    init();
}
}

// --- repacked from Worker 4 tcc Wave 27 (0x10489440) ---
namespace w27_10489440 {
struct Base {
    char pad[0xc];
    __declspec(noinline) Base(const Base& o);
    __declspec(noinline) ~Base();
};
struct Der : public Base {
    int x;
    int y;
    void init();
    Der(const Der& o);
};
Der::Der(const Der& o) : Base(o), x(0), y(o.y) {
    init();
}
}

// --- repacked from Worker 4 tcc Wave 28 (0x10489970) ---
namespace w28_10489970 {
struct UObject {
    char pad[0x24];
    __declspec(dllimport) UObject(const UObject&);
    __declspec(dllimport) virtual ~UObject();
};
struct D1 : public UObject {
    int f0,f1,f2,f3,f4,f5,f6,f7,f8,f9,f10,f11,f12,f13,f14;
    D1(const D1& o) : UObject(o),
        f0(o.f0),f1(o.f1),f2(o.f2),f3(o.f3),f4(o.f4),
        f5(o.f5),f6(o.f6),f7(o.f7),f8(o.f8),f9(o.f9),
        f10(o.f10),f11(o.f11),f12(o.f12),f13(o.f13),f14(o.f14) {}
};
void call_d1() { D1 a(*(D1*)0); }
}

// --- repacked from Worker 4 tcc Wave 28 (0x104896D0) ---
#pragma pack(push, 4)
namespace w28_104896D0 {
struct FBitWriter {
    char pad[0x4c];
    __declspec(dllimport) FBitWriter(const FBitWriter&);
    __declspec(dllimport) virtual ~FBitWriter();
};
struct D2 : public FBitWriter {
    int a, b;
    double c;
    int d, e, f, g, h;
    unsigned char b1, b2, b3;
    D2(const D2& o) : FBitWriter(o), a(o.a), b(o.b), c(o.c), d(o.d), e(o.e), f(o.f), g(o.g), h(o.h), b1(o.b1), b2(o.b2), b3(o.b3) {}
};
void call_d2() { D2 a(*(D2*)0); }
}
#pragma pack(pop)

// --- repacked from Worker 4 tcc Wave 28 (0x10489610) ---
#pragma pack(push, 4)
namespace w28_10489610 {
struct FBitReader {
    char pad[0x4c];
    __declspec(dllimport) FBitReader(const FBitReader&);
    __declspec(dllimport) virtual ~FBitReader();
};
struct D3 : public FBitReader {
    int a, b, c, d, e, f;
    unsigned char b1, b2, b3;
    D3(const D3& o) : FBitReader(o), a(o.a), b(o.b), c(o.c), d(o.d), e(o.e), f(o.f), b1(o.b1), b2(o.b2), b3(o.b3) {}
};
void call_d3() { D3 a(*(D3*)0); }
}
#pragma pack(pop)

// --- repacked from Worker 4 tcc Wave 29 (0x10489AF0) ---
namespace w29_10489AF0 {
struct Base489 {
    Base489(const Base489& o);
    virtual ~Base489();
    char pad[0x450];
};
struct Der489 : public Base489 {
    int f454;
    Der489(const Der489& o);
};
Der489::Der489(const Der489& o) : Base489(o), f454(o.f454) {}
}

// --- repacked from Worker 4 tcc Wave 32 (0x10489A60) ---
namespace w32_10489A60 {
struct __declspec(dllimport) FString { FString(); ~FString(); int d[3]; };
struct __declspec(dllimport) UObject {
    UObject();
    virtual ~UObject();
    int p[9];
};
struct B_89a60 : UObject {
    char pad[0xC];
    FString s;
    B_89a60() {}
};
struct D_89a60 : B_89a60 {
    D_89a60();
};
D_89a60::D_89a60() {}
}
