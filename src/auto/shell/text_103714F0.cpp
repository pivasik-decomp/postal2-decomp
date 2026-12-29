#include "common.h"

class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
};

class __declspec(dllimport) UCameraEffect : public UObject {
public:
    virtual ~UCameraEffect() { ConditionalDestroy(); }
};

class Sub : public UCameraEffect {
public:
    virtual ~Sub() { ConditionalDestroy(); }
};

void force_emit_dtor(Sub* s) { s->Sub::~Sub(); }
