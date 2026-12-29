#include "common.h"

class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
};

class __declspec(dllimport) USubsystem : public UObject {
public:
    virtual ~USubsystem();
    unsigned char pad[0x28 - 4];
};

class FExec {
public:
    virtual void Exec();
};

class Sub : public USubsystem, public FExec {
public:
    virtual ~Sub() { ConditionalDestroy(); }
};

void force_emit_dtor(Sub* s) { s->Sub::~Sub(); }
