#include "common.h"
class __declspec(dllimport) FArray { public: void* Data; int ArrayNum; int ArrayMax; ~FArray(); };
struct Base : public FArray {
    void Remove(int Index, int Count);
    ~Base() { Remove(0, ArrayNum); }
};
struct Wrap : public Base {
    ~Wrap();
};
Wrap::~Wrap() {}
