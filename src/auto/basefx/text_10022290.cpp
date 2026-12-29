#include "common.h"

class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();

};

class __declspec(dllimport) AEmitter : public UObject {
public:
    virtual ~AEmitter();
};

class Mid : public AEmitter {
public:
    virtual ~Mid() { ConditionalDestroy(); }
};

class Sub : public Mid {
public:
    virtual ~Sub() { ConditionalDestroy(); }
};

void force_emit_dtor(Sub* s) { s->Sub::~Sub(); }
