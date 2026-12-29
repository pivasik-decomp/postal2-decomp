#include "common.h"

#pragma pack(push, 4)
class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    int ConditionalDestroy();
    char pad[0x24];
};
class __declspec(dllimport) FStringNoInit {
public:
    ~FStringNoInit();
    char data[0x0c];
};
class __declspec(dllimport) FURL {
public:
    ~FURL();
    char data[0x44];
};
class __declspec(dllimport) ArrB {
public:
    ~ArrB();
    char data[0x0c];
};
class __declspec(dllimport) FArray {
public:
    ~FArray();
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
class ArrObj : public FArray {
public:
    void Clear(int i, int n);
    ~ArrObj() { Clear(0, ArrayNum); }
};
class __declspec(dllimport) UDownload : public UObject {
public:
    virtual ~UDownload();
    char pad2[0x42c];
};
class Sub : public UDownload {
public:
    FStringNoInit s;
    char pad3[0x30];
    FURL url;
    ArrB ab;
    ArrObj ao;
    virtual ~Sub();
};
Sub::~Sub() { ConditionalDestroy(); }
#pragma pack(pop)
