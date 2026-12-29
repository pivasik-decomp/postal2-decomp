#include "common.h"

class FMalloc {
public:
    virtual void* Malloc(unsigned int, const wchar_t*) = 0;
    virtual void* Realloc(void*, unsigned int, const wchar_t*) = 0;
    virtual void Free(void*) = 0;
};
extern "C" __declspec(dllimport) FMalloc* GMalloc;
void operator delete(void* p) { GMalloc->Free(p); }

__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
extern "C" const char str_file[];
extern "C" const char str_c1[];
extern "C" const char str_c2[];

class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Remove(int Index, int Count, int ElementSize);
    ~FArray();
};

template<class T> class __declspec(dllimport) TArray {
public:
    ~TArray();
    char data[0x0c];
};

template<class T> class TArr : public FArray {
public:
    void Remove(int Index, int Count) {
        if (!(Count >= 0)) appFailAssert(str_c1, str_file, 0x211);
        if (!(Index + Count <= ArrayNum)) appFailAssert(str_c2, str_file, 0x212);
        FArray::Remove(Index, Count, sizeof(T));
    }
    ~TArr() { Remove(0, ArrayNum); }
};

struct Item { ~Item(); };

struct Obj {
    int p[2];
    TArr<Item*> items;
    TArray<unsigned char> buf;
    ~Obj() {
        for (int i = 0; i < items.ArrayNum; i++) {
            Item* it = ((Item**)items.Data)[i];
            if (it) delete it;
        }
    }
};

void force_it(Obj* p) { p->~Obj(); }
