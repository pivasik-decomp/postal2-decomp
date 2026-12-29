/* 1 function from 0x1020DEB0 to 0x1020E280, found by Ghidra. */
#include "common.h"

#pragma pack(push, 4)
struct s3 { int a, b, c; };
struct s4 { int a, b, c, d; };

struct FStringNoInit {
    int pad[3];
    __declspec(dllimport) FStringNoInit& operator=(const FStringNoInit&);
};

class UEngine {
public:
    unsigned char pad[0x110];
    __declspec(dllimport) UEngine& operator=(const UEngine&);
};

class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int, int);
    __declspec(dllimport) void Empty(int, int);
};

template<class T>
class TArray : public FArray {
public:
    __forceinline TArray<T>& operator=(const TArray<T>& Other) {
        if (this != &Other) {
            Empty(sizeof(T), Other.ArrayNum);
            for (int i = 0; i < Other.ArrayNum; i++) {
                int idx = Add(1, sizeof(T));
                T* p = &((T*)Data)[idx];
                if (p) *p = ((T*)Other.Data)[i];
            }
        }
        return *this;
    }
};

struct Sub200 {
    int pad[3];
    Sub200& D_102012A8(const Sub200&);
};

class Obj_1020DEB0 : public UEngine {
public:
    int f110, f114, f118, f11C;
    int f120, f124, f128, f12C;
    int f130, f134, f138, f13C;
    int f140, f144, f148, f14C;
    int f150, f154, f158, f15C;
    int f160, f164, f168, f16C;
    unsigned int b170_0 : 1;
    unsigned int b170_1 : 1;
    int f174, f178, f17C;
    int f180, f184, f188, f18C;
    s3 f190;
    s4 f19C;
    TArray<int> f1AC;
    int f1B8;
    int f1BC;
    unsigned int b1C0_0 : 1;
    unsigned int b1C0_1 : 1;
    int f1C4;
    s3 f1C8;
    int f1D4;
    s3 f1D8;
    unsigned int b1E4_0 : 1;
    unsigned int b1E4_1 : 1;
    int f1E8;
    unsigned int b1EC_0 : 1;
    unsigned int b1EC_1 : 1;
    unsigned char f1F0;
    FStringNoInit f1F4;
    Sub200 f200;
    unsigned int b20C_0 : 1;
    unsigned int b20C_1 : 1;
    unsigned int b20C_2 : 1;
    unsigned int b20C_3 : 1;
    unsigned int b20C_4 : 1;

    Obj_1020DEB0& func_1020DEB0(const Obj_1020DEB0& o);
};
#pragma pack(pop)

Obj_1020DEB0& Obj_1020DEB0::func_1020DEB0(const Obj_1020DEB0& o) {
    UEngine::operator=(o);
    f110 = o.f110; f114 = o.f114; f118 = o.f118; f11C = o.f11C;
    f120 = o.f120; f124 = o.f124; f128 = o.f128; f12C = o.f12C;
    f130 = o.f130; f134 = o.f134; f138 = o.f138; f13C = o.f13C;
    f140 = o.f140; f144 = o.f144; f148 = o.f148; f14C = o.f14C;
    f150 = o.f150; f154 = o.f154; f158 = o.f158; f15C = o.f15C;
    f160 = o.f160; f164 = o.f164; f168 = o.f168; f16C = o.f16C;
    b170_0 = o.b170_0;
    b170_1 = o.b170_1;
    f174 = o.f174; f178 = o.f178; f17C = o.f17C;
    f180 = o.f180; f184 = o.f184; f188 = o.f188; f18C = o.f18C;
    f190 = o.f190;
    f19C = o.f19C;
    f1AC = o.f1AC;
    f1B8 = o.f1B8;
    b1C0_0 = o.b1C0_0;
    b1C0_1 = o.b1C0_1;
    f1C4 = o.f1C4;
    f1C8 = o.f1C8;
    f1D4 = o.f1D4;
    f1D8 = o.f1D8;
    b1E4_0 = o.b1E4_0;
    b1E4_1 = o.b1E4_1;
    f1E8 = o.f1E8;
    b1EC_0 = o.b1EC_0;
    b1EC_1 = o.b1EC_1;
    f1F0 = o.f1F0;
    f1F4 = o.f1F4;
    f200.D_102012A8(o.f200);
    b20C_0 = o.b20C_0;
    b20C_1 = o.b20C_1;
    b20C_2 = o.b20C_2;
    b20C_3 = o.b20C_3;
    b20C_4 = o.b20C_4;
    return *this;
}
