/* 10 functions from 0x103EA830 to 0x103EB620, found by Ghidra. */
// --- Worker 4 Wave 5 shared helper types ---
struct W5_FV3 { int a, b, c; };
struct W5_FBlk8 { int a, b; };
struct W5_FBlk16 { int a, b, c, d; };
struct __declspec(dllimport) FStringNoInit {
    unsigned char _d[0x0c];
    FStringNoInit(const FStringNoInit&);
    ~FStringNoInit();
};

// --- repacked from Worker 4 Wave 5 (0x103EA830) ---
class Base_103EFD60_103EA830 { public: unsigned char _b[0x2b4]; Base_103EFD60_103EA830(const Base_103EFD60_103EA830&); virtual ~Base_103EFD60_103EA830(); };
class Obj_103EA830 : public Base_103EFD60_103EA830 {
public:
    int i_2b8;
    int i_2bc;
    int i_2c0;
    int i_2c4;
    unsigned bf_2c8_0 : 1;
    unsigned bf_2c8_1 : 1;
    unsigned bf_2c8_2 : 1;
    unsigned bf_2c8_3 : 1;
    virtual ~Obj_103EA830();
};
Obj_103EA830* mk_Obj_103EA830(const Obj_103EA830& O) { return new Obj_103EA830(O); }
// --- Worker 4 Wave 6 shared helper types ---
struct W6_FV3 { int a, b, c; };
struct W6_FBlk8 { int a, b; };
struct W6_FBlk16 { int a, b, c, d; };

// --- repacked from Worker 4 Wave 6 (0x103EB2E0) ---
class Base_103E7CB0_103EB2E0 { public: unsigned char _b[0x264]; Base_103E7CB0_103EB2E0(const Base_103E7CB0_103EB2E0&); virtual ~Base_103E7CB0_103EB2E0(); };
class Obj_103EB2E0 : public Base_103E7CB0_103EB2E0 {
public:
    int i_268;
    int i_26c;
    unsigned char u8_270;
    int i_274;
    int i_278;
    int i_27c;
    virtual ~Obj_103EB2E0();
};
Obj_103EB2E0* mk_Obj_103EB2E0(const Obj_103EB2E0& O) { return new Obj_103EB2E0(O); }

// --- repacked from Worker 4 Wave 8 (0x103EA9E0) ---
struct W8_EA9E0_FBlk24 { unsigned int d[6]; };
struct W8_EA9E0_FBlk12 { unsigned int d[3]; };
struct W8_EA9E0_FSub12 { unsigned int d[3]; W8_EA9E0_FSub12(const W8_EA9E0_FSub12&); ~W8_EA9E0_FSub12(); };
struct W8_EA9E0_FWrap12 { W8_EA9E0_FSub12 s; ~W8_EA9E0_FWrap12(); };
class W8_EA9E0_Base { public: unsigned char _b[0x264]; W8_EA9E0_Base(const W8_EA9E0_Base&); virtual ~W8_EA9E0_Base(); };
class Obj_103EA9E0 : public W8_EA9E0_Base {
public:
    W8_EA9E0_FWrap12 w268;
    unsigned int bf274_0:1, bf274_1:1, bf274_2:1;
    W8_EA9E0_FBlk24 q278;
    int i290, i294, i298;
    W8_EA9E0_FBlk24 q29c;
    int i2b4, i2b8, i2bc;
    unsigned int bf2c0_0:1;
    W8_EA9E0_FBlk12 q2c4;
    int i2d0;
    unsigned int bf2d4_0:1;
    int i2d8;
    unsigned int bf2dc_0:1;
    virtual ~Obj_103EA9E0();
};
Obj_103EA9E0* w8_emit_103EA9E0(const Obj_103EA9E0& o) { return new Obj_103EA9E0(o); }

// --- repacked from text_103EA830.obj (0x103EAEB0) ---
typedef unsigned char BYTE_103EAEB0;
typedef unsigned int DWORD_103EAEB0;

class FArray {
protected:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) FArray(int InNum, int ElementSize);
public:
    __declspec(dllimport) ~FArray();
};

template<class T>
class TArray_103EAEB0 : public FArray {
public:
    TArray_103EAEB0(const TArray_103EAEB0& Other) : FArray(Other.ArrayNum, sizeof(T)) {
        for (int i = 0; i < ArrayNum; i++)
            ((T*)Data)[i] = ((T*)Other.Data)[i];
    }
    ~TArray_103EAEB0();
};

extern "C" void* __cdecl func_10469380(void* Dst, const void* Src, int Size);

class TByteArray_103EAEB0 : public FArray {
public:
    TByteArray_103EAEB0(const TByteArray_103EAEB0& Other) : FArray(Other.ArrayNum, 1) {
        func_10469380(Data, Other.Data, ArrayNum);
    }
    ~TByteArray_103EAEB0();
};

struct S16_103EAEB0 {
    int a, b, c, d;
};

struct FVec_103EAEB0 {
    float x, y, z;
};

struct Sub103DB530Base_103EAEB0 {
    int d[3];
    Sub103DB530Base_103EAEB0(const Sub103DB530Base_103EAEB0& o);
    ~Sub103DB530Base_103EAEB0();
};

struct Sub103DB530_103EAEB0 : public Sub103DB530Base_103EAEB0 {
    Sub103DB530_103EAEB0(const Sub103DB530_103EAEB0& o) : Sub103DB530Base_103EAEB0(o) {}
    ~Sub103DB530_103EAEB0();
};

struct Sub103DBC00Base_103EAEB0 {
    int d[3];
    Sub103DBC00Base_103EAEB0(const Sub103DBC00Base_103EAEB0& o);
    ~Sub103DBC00Base_103EAEB0();
};

struct Sub103DBC00_103EAEB0 : public Sub103DBC00Base_103EAEB0 {
    Sub103DBC00_103EAEB0(const Sub103DBC00_103EAEB0& o) : Sub103DBC00Base_103EAEB0(o) {}
    ~Sub103DBC00_103EAEB0();
};

struct TByteArrWrap_103EAEB0 : public TByteArray_103EAEB0 {
    TByteArrWrap_103EAEB0(const TByteArrWrap_103EAEB0& o) : TByteArray_103EAEB0(o) {}
    ~TByteArrWrap_103EAEB0();
};

struct Base268_103EAEB0 {
    virtual ~Base268_103EAEB0();
    char pad[0x264];
    Base268_103EAEB0(const Base268_103EAEB0& o);
};

struct Mid268_103EAEB0 : public Base268_103EAEB0 {
    Mid268_103EAEB0(const Mid268_103EAEB0& o) : Base268_103EAEB0(o) {}
    virtual ~Mid268_103EAEB0();
};

struct Child_103EAEB0 : public Mid268_103EAEB0 {
    BYTE_103EAEB0 f268;
    int f26c, f270, f274, f278, f27c, f280, f284, f288, f28c;
    DWORD_103EAEB0 b290 : 1;
    int f294, f298, f29c, f2a0, f2a4, f2a8, f2ac, f2b0, f2b4;
    BYTE_103EAEB0 f2b8;
    int f2bc, f2c0, f2c4, f2c8;
    DWORD_103EAEB0 b2cc : 1;
    int f2d0;
    DWORD_103EAEB0 b2d4 : 1;
    TArray_103EAEB0<float> f2d8;
    int f2e4;
    DWORD_103EAEB0 b2e8 : 1;
    int f2ec, f2f0;
    Sub103DB530_103EAEB0 f2f4;
    Sub103DB530_103EAEB0 f300;
    TByteArrWrap_103EAEB0 f30c;
    int f318;
    S16_103EAEB0 f31c;
    FVec_103EAEB0 f32c;
    FVec_103EAEB0 f338;
    int f344, f348, f34c;
    Sub103DBC00_103EAEB0 f350;
    int f35c;

    Child_103EAEB0(const Child_103EAEB0& o);
};

Child_103EAEB0::Child_103EAEB0(const Child_103EAEB0& o)
    : Mid268_103EAEB0(o),
      f268(o.f268),
      f26c(o.f26c), f270(o.f270), f274(o.f274), f278(o.f278), f27c(o.f27c),
      f280(o.f280), f284(o.f284), f288(o.f288), f28c(o.f28c),
      b290(o.b290),
      f294(o.f294), f298(o.f298), f29c(o.f29c), f2a0(o.f2a0), f2a4(o.f2a4),
      f2a8(o.f2a8), f2ac(o.f2ac), f2b0(o.f2b0), f2b4(o.f2b4),
      f2b8(o.f2b8),
      f2bc(o.f2bc), f2c0(o.f2c0), f2c4(o.f2c4), f2c8(o.f2c8),
      b2cc(o.b2cc),
      f2d0(o.f2d0),
      b2d4(o.b2d4),
      f2d8(o.f2d8),
      f2e4(o.f2e4),
      b2e8(o.b2e8),
      f2ec(o.f2ec), f2f0(o.f2f0),
      f2f4(o.f2f4),
      f300(o.f300),
      f30c(o.f30c),
      f318(o.f318),
      f31c(o.f31c),
      f32c(o.f32c),
      f338(o.f338),
      f344(o.f344), f348(o.f348), f34c(o.f34c),
      f350(o.f350),
      f35c(o.f35c)
{
}

// --- repacked from Worker 4 Wave 31 (0x103EB3B0) ---
struct W31_Base_103EB3B0 { W31_Base_103EB3B0(); virtual ~W31_Base_103EB3B0(); };
struct __declspec(dllexport) W31_Deriv_103EB3B0 : public W31_Base_103EB3B0 { W31_Deriv_103EB3B0(); virtual ~W31_Deriv_103EB3B0(); };
W31_Deriv_103EB3B0::W31_Deriv_103EB3B0() {}
