#include "common.h"

class __declspec(dllimport) FArray {
public:
    FArray();
    ~FArray();
    char pad[0x0C];
};
class TArray : public FArray {
public:
    TArray() {}
};
class Sub {
public:
    TArray a0;
    Sub();
};
Sub::Sub() {}
