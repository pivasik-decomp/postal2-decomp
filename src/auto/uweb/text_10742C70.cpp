#include "common.h"
class __declspec(dllimport) UObject { public: virtual ~UObject(); UObject(); char pad[0x24]; };
class __declspec(dllimport) FStringNoInit0 { public: FStringNoInit0(); ~FStringNoInit0(); char pad[0x0C]; };
class __declspec(dllimport) FStringNoInit1 { public: FStringNoInit1(); ~FStringNoInit1(); char pad[0x0C]; };
struct FArrayInl {
    int a, b, c;
    FArrayInl() : a(0), b(0), c(0) {}
    ~FArrayInl();
};
struct TMap {
    FArrayInl arr;
    int f0, f1;
    void Rehash();
    TMap() : f0(0), f1(8) { Rehash(); }
};
class Sub : public UObject {
public:
    TMap m0;
    FStringNoInit0 s0;
    FStringNoInit1 s1;
    Sub();
};
Sub::Sub() {}
