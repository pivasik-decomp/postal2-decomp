#include "common.h"
class __declspec(dllimport) FArray {
public:
    void* Data;
    int ArrayNum;
    int ArrayMax;
    ~FArray();
};
struct TArr : public FArray {
    void Remove(int Index, int Count);
    ~TArr();
};
TArr::~TArr() {
    Remove(0, ArrayNum);
}
