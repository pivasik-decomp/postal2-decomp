#include "common.h"
class __declspec(dllimport) FArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    ~FArray();
};
class TArr : public FArray {
public:
    void Remove(int Index, int Count);
    ~TArr() { Remove(0, ArrayNum); }
};
void force_it() { TArr a; }
