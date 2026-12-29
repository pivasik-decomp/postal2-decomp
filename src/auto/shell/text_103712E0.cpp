#include "common.h"

class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    UObject();
    char pad[0x3C];
};
class __declspec(dllimport) FStringNoInit {
public:
    FStringNoInit();
    ~FStringNoInit();
    char pad[0x0C];
};

class Sub : public UObject {
public:
    FStringNoInit m0;
    Sub();
};

Sub::Sub() {}
