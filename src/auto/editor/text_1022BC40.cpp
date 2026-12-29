#include "common.h"

extern "C" {
extern const char str_file[];
extern const char str_c0[];
extern const char str_c1[];
extern const char str_c2[];
}

__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);

class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void Remove(int Index, int Count, int ElementSize);
};

struct Elem { char pad[328]; };

template<class T> class TArray : public FArray {
public:
    void Remove(int Index, int Count = 1) {
        if (!(Index >= 0))
            appFailAssert(str_c0, str_file, 0x210);
        if (!(Index <= ArrayNum))
            appFailAssert(str_c1, str_file, 0x211);
        if (!(Index + Count <= ArrayNum))
            appFailAssert(str_c2, str_file, 0x212);
        FArray::Remove(Index, Count, sizeof(T));
    }
};

void force_it(TArray<Elem>* self, int Index, int Count) {
    self->Remove(Index, Count);
}
