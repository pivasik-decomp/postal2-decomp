#include "common.h"
class __declspec(dllimport) UObject { public: virtual void v0(); char pad[0x24]; UObject(const UObject&); ~UObject(); };
struct __declspec(dllimport) FStringNoInit0 { FStringNoInit0(const FStringNoInit0&); ~FStringNoInit0(); char pad[0x0C]; };
struct __declspec(dllimport) FStringNoInit1 { FStringNoInit1(const FStringNoInit1&); ~FStringNoInit1(); char pad[0x0C]; };
struct __declspec(dllimport) FStringNoInit2 { FStringNoInit2(const FStringNoInit2&); ~FStringNoInit2(); char pad[0x0C]; };
struct __declspec(dllimport) FStringNoInit3 { FStringNoInit3(const FStringNoInit3&); ~FStringNoInit3(); char pad[0x0C]; };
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
    FStringNoInit0 s0;
    FStringNoInit1 s1;
    FStringNoInit2 s2;
    int f4c;
    FStringNoInit3 s3;
    unsigned char f5c;
    TMap map;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o)
    : UObject(o), s0(o.s0), s1(o.s1), s2(o.s2), f4c(o.f4c), s3(o.s3), f5c(o.f5c), map(o.map) {}
