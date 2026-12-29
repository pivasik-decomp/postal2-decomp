#include "common.h"
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;
class __declspec(dllimport) FArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    ~FArray();
};
template <class T> class TArray : public FArray {
public:
    void Remove(int i, int c);
    ~TArray() { Remove(0, ArrayNum); }
};
struct Elem { int x; };
struct TMapBase {
    TArray<Elem> Pairs;
    void* Hash;
    int HashCount;
    ~TMapBase() {
        if (Hash) GMalloc->Free(Hash);
        Hash = 0;
        HashCount = 0;
    }
};
void force_it() { TMapBase m; }
