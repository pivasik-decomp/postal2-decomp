#include "common.h"

#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    char pad[0x24];
};
class __declspec(dllimport) AAIController : public UObject {
public:
    virtual ~AAIController();
    char pad2[0x3d0];
};
class Base : public AAIController {
public:
    virtual ~Base() { ConditionalDestroy(); }
};
class Sub : public Base {
public:
    char pad3[0x08];
    virtual ~Sub();
};
Sub::~Sub() { ConditionalDestroy(); }

class __declspec(dllimport) FStringNoInit {
public:
    ~FStringNoInit();
    char data[0x0c];
};
class Mem1 {
public:
    ~Mem1();
    char data[0x0c];
};
class Mem2 {
public:
    ~Mem2();
    char data[0x14];
};
class Elem {
public:
    ~Elem();
    char data[0x28];
};
class __declspec(dllimport) AGameInfo : public UObject {
public:
    virtual ~AGameInfo();
    char pad2[0x3ac];
};
class Sub2 : public AGameInfo {
public:
    Mem1 m1;
    Mem2 m2;
    Elem arr[9];
    FStringNoInit s;
    virtual ~Sub2();
};
Sub2::~Sub2() { ConditionalDestroy(); }
#pragma pack(pop)
