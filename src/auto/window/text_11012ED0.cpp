#include "common.h"
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;
class __declspec(dllimport) FString {
public:
    ~FString();
    char pad[0x0C];
};
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    ~FArray();
};
class TArr : public FArray {
public:
    void Remove(int Index, int Count);
    ~TArr() { Remove(0, ArrayNum); }
};
class Base {
public:
    virtual ~Base();
    char pad[0x44];
};
class Sub : public Base {
public:
    FString s0;
    TArr arr;
    void operator delete(void* p) { GMalloc->Free(p); }
    void operator delete[](void* p) { GMalloc->Free(p); }
};
void* force_it() { return new Sub[2]; }
