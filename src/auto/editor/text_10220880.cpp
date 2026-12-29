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
struct S { char pad[0x14]; TArray<Elem> a; ~S() {} };
void force_it() { S s; }
