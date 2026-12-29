#include "common.h"
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;

void operator delete(void* p) { GMalloc->Free(p); }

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
struct __declspec(novtable) Base { virtual ~Base() {} };
struct Sub : Base { TArr arr; FString s; virtual void foo() {} };
Sub* force_it(Sub* p) { delete p; return new Sub(); }
