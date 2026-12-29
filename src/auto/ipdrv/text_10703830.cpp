#include "common.h"

class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
};

class __declspec(dllimport) AInternetInfo : public UObject {
public:
    virtual ~AInternetInfo();
};

class Sub : public AInternetInfo {
public:
    virtual ~Sub() { ConditionalDestroy(); }
};

void force_emit_dtor(Sub* s) { s->Sub::~Sub(); }
