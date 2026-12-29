#include "common.h"
class FMatrix {
public:
    __declspec(dllimport) ~FMatrix();
};
class Sub : public FMatrix {
public:
    ~Sub() {}
};
void __fastcall dtor_sub(Sub* p, void*) { p->~Sub(); }
