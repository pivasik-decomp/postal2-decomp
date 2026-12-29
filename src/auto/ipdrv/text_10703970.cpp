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

class Mid : public AInternetInfo {
public:
    virtual ~Mid() { ConditionalDestroy(); }
};

class Sub : public Mid {
public:
    virtual ~Sub() { ConditionalDestroy(); }
};

void force_emit_dtor(Sub* s) { s->Sub::~Sub(); }
