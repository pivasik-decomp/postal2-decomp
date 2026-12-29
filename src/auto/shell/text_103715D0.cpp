#include "common.h"

class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
};

class __declspec(dllimport) UMatSubAction : public UObject {
public:
    virtual ~UMatSubAction();
};

class Sub : public UMatSubAction {
public:
    virtual ~Sub() {
        ConditionalDestroy();
    }
};

void force_emit_dtor(Sub* s) {
    s->Sub::~Sub();
}
