#include "common.h"

__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
extern "C" const char str_file[];
extern "C" const char str_c0[];
extern "C" const char str_c1[];
extern "C" const char str_c2[];

class __declspec(dllimport) FString {
public:
    ~FString();
    char pad[0x0c];
};

class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Remove(int Index, int Count, int ElementSize);
    ~FArray();
};

class InnerArr : public FArray {
public:
    void Remove(int Index, int Count);
    ~InnerArr() { Remove(0, ArrayNum); }
};

struct Elem {
    int p0;
    InnerArr a;
    FString s;
    char tail[0x08];
};

template<class T> class TArr : public FArray {
public:
    void Remove(int Index, int Count) {
        if (!(Index >= 0)) appFailAssert(str_c0, str_file, 0x210);
        if (!(Index <= ArrayNum)) appFailAssert(str_c1, str_file, 0x211);
        if (!(Index + Count <= ArrayNum)) appFailAssert(str_c2, str_file, 0x212);
        for (int i = Index; i < Index + Count; i++)
            ((T*)Data)[i].~T();
        FArray::Remove(Index, Count, sizeof(T));
    }
};

void force_it(TArr<Elem>* p, int i, int c) { p->Remove(i, c); }
