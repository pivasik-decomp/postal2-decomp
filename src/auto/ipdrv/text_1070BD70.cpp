#include "common.h"

class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
};

class __declspec(dllimport) UNetConnection : public UObject {
public:
    virtual ~UNetConnection();
    unsigned char pad[0x24];
};

class FExec {
public:
    virtual void Exec();
};

class FOutputDevice {
public:
    virtual void Serialize();
};

class Sub : public UNetConnection, public FExec, public FOutputDevice {
public:
    virtual ~Sub() { ConditionalDestroy(); }
};

void force_emit_dtor(Sub* s) { s->Sub::~Sub(); }
