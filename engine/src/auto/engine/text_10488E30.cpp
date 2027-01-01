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
