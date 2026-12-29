#include "common.h"
class FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) ~FArray();
    void RemoveItems(int, int);
};
class Sub : public FArray {
public:
    ~Sub();
};
Sub::~Sub() { RemoveItems(0, ArrayNum); }
