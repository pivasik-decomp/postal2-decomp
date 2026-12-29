#include "common.h"
class FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*) = 0;
    virtual void* Realloc(void*, unsigned int, const wchar_t*) = 0;
    virtual void Free(void*) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;
class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) ~FArray();
};
class TPairs : public FArray {
public:
    void Remove(int, int);
    ~TPairs() { Remove(0, ArrayNum); }
};
class TMapBase {
public:
    TPairs Pairs;
    int* Hash;
    int HashCount;
    void dtor();
};
void TMapBase::dtor() {
    if (Hash) GMalloc->Free(Hash);
    Hash = 0;
    HashCount = 0;
    Pairs.~TPairs();
}
