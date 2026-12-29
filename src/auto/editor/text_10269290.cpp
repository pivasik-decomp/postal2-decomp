#include "common.h"
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    ~FArray();
};
template <class T> class TArray : public FArray {
public:
    void Remove(int Index, int Count);
    ~TArray() { Remove(0, ArrayNum); }
};
struct Elem { int x; };
struct M0 { int a,b,c; ~M0(); };
struct M1 { int a,b,c; ~M1(); };
struct M2 { int a,b,c; ~M2(); };
struct M3 { int a; ~M3(); };
struct Inner { int x; M1 m1; M2 m2; M3 m3; ~Inner() {} };
struct S { char pad[0x18]; M0 m0; TArray<Elem> a; Inner in; ~S() {} };
void force_it() { S s; }
