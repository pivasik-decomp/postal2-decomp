#include "common.h"

class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
};

class __declspec(dllimport) AAIScript : public UObject {
public:
    virtual ~AAIScript();
    unsigned char pad[0x274 - 4];
};

struct Member {
    ~Member();
};

class Sub : public AAIScript {
public:
    Member m;
    virtual ~Sub() { ConditionalDestroy(); }
};

void force_emit_dtor(Sub* s) { s->Sub::~Sub(); }
