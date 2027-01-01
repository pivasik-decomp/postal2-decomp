/* 2 functions from 0x103FA2C0 to 0x103FA6A7, found by Ghidra. */
#include "common.h"


// --- repacked from text_103FA2C0.obj (0x103FA2C0) ---
typedef unsigned short WORD;

class FArray {
protected:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) FArray(int InNum, int InMax);
public:
    ~FArray();
};

template<class T>
class TArray_103FA2C0 : public FArray {
public:
    TArray_103FA2C0(const TArray_103FA2C0& Other)
        : FArray(Other.ArrayNum, sizeof(T))
    {
        for (int i = 0; i < ArrayNum; i++) {
            ((T*)Data)[i] = ((const T*)Other.Data)[i];
        }
    }
    ~TArray_103FA2C0();
};

#define DEF_S(N, SZ) struct S_##N { unsigned char d[SZ]; S_##N(const S_##N&); ~S_##N(); };
DEF_S(103DF730, 12)
DEF_S(103DF660, 12)
DEF_S(103F97B0, 0x1c)
DEF_S(103DCDD0, 12)
DEF_S(103E0BE0, 12)
DEF_S(103DE4B0, 12)
DEF_S(103DDFC0, 12)
DEF_S(103E4080, 12)

struct W6C_103FA2C0 {
    int f04, f08, f0c, f10, f14, f18, f1c;
    S_103DCDD0 f20;
    W6C_103FA2C0(const W6C_103FA2C0& o)
        : f04(o.f04), f08(o.f08), f0c(o.f0c), f10(o.f10),
          f14(o.f14), f18(o.f18), f1c(o.f1c), f20(o.f20) {}
    virtual ~W6C_103FA2C0();
};

struct VBase_103FA2C0 {
    int f04, f08;
    VBase_103FA2C0(const VBase_103FA2C0& o) : f04(o.f04), f08(o.f08) {}
    virtual void vf();
};

#define DEF_VCHILD(NAME, SNAME) \
struct NAME : public SNAME, public VBase_103FA2C0 { \
    NAME(const NAME& o) : SNAME(o), VBase_103FA2C0(o) {} \
    virtual ~NAME(); \
};

DEF_VCHILD(V_A4, S_103E0BE0)
DEF_VCHILD(V_BC, S_103DE4B0)
DEF_VCHILD(V_D4, S_103DDFC0)
DEF_VCHILD(V_EC, S_103E4080)

struct Obj_103FA2C0 {
    TArray_103FA2C0<float> f00;
    S_103DF730 f0c;
    int f18;
    S_103DF660 f1c;
    S_103DF660 f28;
    S_103F97B0 f34;
    S_103F97B0 f50;
    W6C_103FA2C0 f6c;
    TArray_103FA2C0<WORD> f98;
    V_A4 fa4;
    V_BC fbc;
    V_D4 fd4;
    V_EC fec;
    int f104, f108, f10c, f110, f114, f118;

    Obj_103FA2C0(const Obj_103FA2C0& o);
    ~Obj_103FA2C0();
};

Obj_103FA2C0::Obj_103FA2C0(const Obj_103FA2C0& o)
    : f00(o.f00),
      f0c(o.f0c),
      f18(o.f18),
      f1c(o.f1c),
      f28(o.f28),
      f34(o.f34),
      f50(o.f50),
      f6c(o.f6c),
      f98(o.f98),
      fa4(o.fa4),
      fbc(o.fbc),
      fd4(o.fd4),
      fec(o.fec),
      f104(o.f104), f108(o.f108), f10c(o.f10c),
      f110(o.f110), f114(o.f114), f118(o.f118)
{
}
