#include "common.h"

class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
};

class __declspec(dllimport) AInfo : public UObject {
public:
    virtual ~AInfo();
    unsigned char pad[0x268 - 4];
};

struct Member {
    ~Member();
};

class Sub : public AInfo {
public:
    Member m;
    virtual ~Sub() { ConditionalDestroy(); }
};

void force_emit_dtor(Sub* s) { s->Sub::~Sub(); }
