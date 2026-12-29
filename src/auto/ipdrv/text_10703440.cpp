#include "common.h"

#pragma pack(push, 4)
template<class T> class __declspec(dllimport) TArray {
public:
    TArray(const TArray&);
    ~TArray();
    char pad[0xC];
};
class Base {
public:
    Base(const Base&);
    virtual ~Base();
    char pad[0x280];
};
class Sub : public Base {
public:
    unsigned char f284;
    int f288;
    int f28c;
    int f290;
    TArray<unsigned char> f294;
    Sub(const Sub&);
};
Sub::Sub(const Sub& o)
    : Base(o), f284(o.f284), f288(o.f288), f28c(o.f28c), f290(o.f290), f294(o.f294) {}
#pragma pack(pop)
