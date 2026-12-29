#include "common.h"
class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    FArray() : Data(0), ArrayNum(0), ArrayMax(0) {}
    __declspec(dllimport) ~FArray();
};
class TPairs : public FArray {
public:
    ~TPairs();
};
class TMapBase {
public:
    TPairs Pairs;
    int* Hash;
    int HashCount;
    void Rehash();
    TMapBase();
};
TMapBase::TMapBase() : Hash(0), HashCount(8) { Rehash(); }
