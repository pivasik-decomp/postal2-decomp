#include "common.h"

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

struct Elem { char b[260]; };

template<class T> class TArr : public FArray {
public:
    void Remove(int Index, int Count) {
        if (!(Count >= 0)) appFailAssert(str_c1, str_file, 0x211);
        if (!(Index + Count <= ArrayNum)) appFailAssert(str_c2, str_file, 0x212);
        FArray::Remove(Index, Count, sizeof(T));
    }
    ~TArr() { Remove(0, ArrayNum); }
};

void force_it(TArr<Elem>* p) { p->~TArr(); }
