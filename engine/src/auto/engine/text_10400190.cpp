// --- repacked from Worker 4 derived UObject copy-ctor batch (0x10400FE0) ---
#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    unsigned char _u[0x24];
    UObject(const UObject& O);
    virtual ~UObject();
};
struct __declspec(dllimport) FSphere {
    unsigned char _d[16];
    FSphere(const FSphere& O);
};
struct FBlk16_0FE0 { int a, b, c, d; };
struct FV3_0FE0 { int a, b, c; };
class UPrim_0FE0 : public UObject {
public:
    FBlk16_0FE0 b_28;
    FV3_0FE0 v_38;
    FSphere s_44;
    UPrim_0FE0(const UPrim_0FE0& O)
        : UObject(O), b_28(O.b_28), v_38(O.v_38), s_44(O.s_44) {}
    virtual ~UPrim_0FE0();
};
class Mid_0FE0 : public UPrim_0FE0 {
public:
    Mid_0FE0(const Mid_0FE0& O) : UPrim_0FE0(O) {}
    virtual ~Mid_0FE0();
};
class Obj_10400FE0 : public Mid_0FE0 {
public:
    int f_54, f_58, f_5c, f_60, f_64, f_68, f_6c, f_70, f_74;
    Obj_10400FE0(const Obj_10400FE0& O);
};
Obj_10400FE0::Obj_10400FE0(const Obj_10400FE0& O)
    : Mid_0FE0(O) {
    f_54 = O.f_54; f_58 = O.f_58; f_5c = O.f_5c; f_60 = O.f_60;
    f_64 = O.f_64; f_68 = O.f_68; f_6c = O.f_6c; f_70 = O.f_70; f_74 = O.f_74;
}
#pragma pack(pop)


// --- repacked from text_10400190.obj (0x10400500) ---
#pragma pack(push, 4)
class __declspec(dllimport) W11_UObj_400500 {
public:
    unsigned char pad[0x24];
    W11_UObj_400500();
    virtual ~W11_UObj_400500();
};
class __declspec(dllimport) W11_FArr_400500 {
protected:
    void* Data; int Num; int Max;
    W11_FArr_400500(int InNum, int ElemSize);
public:
    W11_FArr_400500();
    ~W11_FArr_400500();
};
struct W11_TPtrArrBase_400500 : public W11_FArr_400500 {
    W11_TPtrArrBase_400500() : W11_FArr_400500(0, 4) {}
    ~W11_TPtrArrBase_400500() {}
};
struct W11_TPtrArr_400500 : public W11_TPtrArrBase_400500 {
    void* owner_38;
    W11_TPtrArr_400500(void* O) : W11_TPtrArrBase_400500(), owner_38(O) {}
    ~W11_TPtrArr_400500() {}
};
struct W11_Sub_400500 {
    unsigned char pad[0x9c];
    W11_Sub_400500(int);
    ~W11_Sub_400500();
};
struct W11_ArrWrap_400500 : public W11_FArr_400500 {
    W11_ArrWrap_400500() : W11_FArr_400500() {}
    ~W11_ArrWrap_400500() {}
};
struct W11_Arr14_400500 {
    W11_ArrWrap_400500 base;
    int f_0c;
    int f_10;
    void Init_400500();
    W11_Arr14_400500() : base(), f_0c(0), f_10(8) { Init_400500(); }
    ~W11_Arr14_400500() {}
};
class W11_V2_400500 {
public:
    virtual void vfn_400500() {}
};
class W11_Mid_400500 : public W11_UObj_400500, public W11_V2_400500 {
public:
    W11_TPtrArr_400500 a_2c;
    int pad_3c; int pad_40;
    W11_Sub_400500 s_44;
    W11_Mid_400500() : a_2c(this), s_44(0) {}
    virtual ~W11_Mid_400500() {}
    virtual void vfn_400500() {}
};
class W11_Der_400500 : public W11_Mid_400500 {
public:
    W11_Arr14_400500 a_e0;
    W11_Der_400500();
    virtual ~W11_Der_400500() {}
};
W11_Der_400500::W11_Der_400500() : W11_Mid_400500(), a_e0() {}
#pragma pack(pop)

// --- repacked from text_10400190.obj (0x10400C00) ---
// Wave 16: @func_10400C00@12 (479 B + tcc=129, 11 relocs, 100.00% byte+reloc)
class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
protected:
    __declspec(dllimport) FArray(int InNum, int ElementSize);
    __declspec(dllimport) ~FArray();
};
struct W16_ShortArr : public FArray {
    W16_ShortArr(const W16_ShortArr& O) : FArray(O.ArrayNum, sizeof(short)) {
        for (int i = 0; i < ArrayNum; i++)
            ((short*)Data)[i] = ((const short*)O.Data)[i];
    }
    ~W16_ShortArr();
};
struct FVec { float x, y, z; };
struct Sub60 { int a[3]; Sub60(const Sub60&); ~Sub60(); };
struct Sub6c { int a[3]; Sub6c(const Sub6c&); ~Sub6c(); };
struct Suba8 { int a[3]; Suba8(const Suba8&); ~Suba8(); };
struct Subc0 { int a[3]; Subc0(const Subc0&); ~Subc0(); };
struct Subcc { int a[3]; Subcc(const Subcc&); ~Subcc(); };
struct Base58 {
    virtual ~Base58();
    char pad[0x54];
    Base58(const Base58&);
};
struct Child400C : public Base58 {
    int f58, f5c;
    Sub60 f60;
    Sub6c f6c;
    FVec v78, v84, v90;
    W16_ShortArr f9c;
    Suba8 fa8;
    W16_ShortArr fb4;
    Subc0 fc0;
    Subcc fcc;
    int fd8, fdc, fe0, fe4, fe8, fec;
    Child400C(const Child400C&);
};
Child400C::Child400C(const Child400C& o)
    : Base58(o),
      f58(o.f58), f5c(o.f5c),
      f60(o.f60), f6c(o.f6c),
      v78(o.v78), v84(o.v84), v90(o.v90),
      f9c(o.f9c),
      fa8(o.fa8),
      fb4(o.fb4),
      fc0(o.fc0), fcc(o.fcc),
      fd8(o.fd8), fdc(o.fdc), fe0(o.fe0), fe4(o.fe4), fe8(o.fe8), fec(o.fec)
{}

// --- repacked from Worker 4 Wave 16 (0x10400200) ---
struct W16_10400200_O : public UObject {
    int a, b, c, d, e;
    __declspec(dllexport) W16_10400200_O(const W16_10400200_O& o)
        : UObject(o), a(o.a), b(o.b), c(o.c), d(o.d), e(o.e) {}
};

// --- repacked from Worker 5 Wave 22 (0x10400930) ---
struct Iface_10400930 { virtual void vf(); };
struct S_103DBA70 { unsigned char d[0x0c]; S_103DBA70(const S_103DBA70&); ~S_103DBA70(); };
struct S_103FB7E0 { unsigned char d[0x44]; S_103FB7E0(const S_103FB7E0&); ~S_103FB7E0(); };
struct W_2C : public S_103DBA70 {
    int f0c;
    W_2C(const W_2C& o) : S_103DBA70(o), f0c(o.f0c) {}
    ~W_2C();
};
struct Child_10400930 : public UObject, public Iface_10400930 {
    W_2C f2c;
    int f3c;
    int f40;
    S_103FB7E0 f44;
    int f88;
    Child_10400930(const Child_10400930& o);
    virtual ~Child_10400930();
};
Child_10400930::Child_10400930(const Child_10400930& o)
    : UObject(o), Iface_10400930(o), f2c(o.f2c), f3c(o.f3c), f40(o.f40), f44(o.f44), f88(o.f88) {}

// --- repacked from Worker 4 Wave 44 (0x10400480) ---
struct W44_B_10400480 {
    char pad[0x4c];
    W44_B_10400480(const W44_B_10400480& o);
    virtual ~W44_B_10400480();
};
struct W44_D_10400480 : public W44_B_10400480 {
    int x;
    W44_D_10400480(const W44_D_10400480& o);
    virtual ~W44_D_10400480();
};
W44_D_10400480::W44_D_10400480(const W44_D_10400480& o) : W44_B_10400480(o), x(o.x) {}
