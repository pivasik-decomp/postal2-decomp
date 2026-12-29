#include "common.h"

class Base {
public:
    ~Base();
    char pad[0x3C];
};

class __declspec(dllimport) FPreferencesInfo {
public:
    ~FPreferencesInfo();
};

class Sub : public Base {
public:
    FPreferencesInfo info;
    ~Sub();
};

Sub::~Sub() {
}
