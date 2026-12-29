#include "common.h"
class __declspec(dllimport) UObject { public: virtual void v0(); char pad[0x24]; UObject(const UObject&); ~UObject(); };
struct __declspec(dllimport) FStringNoInit0 { FStringNoInit0(const FStringNoInit0&); ~FStringNoInit0(); char pad[0x0C]; };
struct __declspec(dllimport) FStringNoInit1 { FStringNoInit1(const FStringNoInit1&); ~FStringNoInit1(); char pad[0x0C]; };
class MapArr { public: MapArr(const MapArr&); ~MapArr(); char pad[0x0C]; };
class TMap {
public:
    MapArr arr;
    int f0c;
    int f10;
    void Rehash();
    TMap(const TMap& o) : arr(o.arr), f0c(0), f10(o.f10) { Rehash(); }
};
class Sub : public UObject {
public:
    TMap map;
    FStringNoInit0 s0;
    FStringNoInit1 s1;
    int f54;
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o)
    : UObject(o), map(o.map), s0(o.s0), s1(o.s1), f54(o.f54), b0(o.b0), b1(o.b1) {}
