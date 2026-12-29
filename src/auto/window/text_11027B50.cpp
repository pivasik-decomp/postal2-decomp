#include "common.h"
class __declspec(dllimport) FArray0 { public: FArray0(); ~FArray0(); char pad[0x0C]; };
class __declspec(dllimport) FArray1 { public: FArray1(); ~FArray1(); char pad[0x0C]; };
class __declspec(dllimport) FArray2 { public: FArray2(); ~FArray2(); char pad[0x0C]; };
class __declspec(dllimport) FPreferencesInfo { public: FPreferencesInfo(); ~FPreferencesInfo(); char pad[0x20]; };
class PBase0 { public: virtual void v0(); char pad0[0x38]; };
class PBase1 { public: virtual void v1(); char pad1[0x94]; };
class PBase : public PBase0, public PBase1 { public: PBase(); ~PBase(); };
class PMid : public PBase {
public:
    FArray0 arr;
    char pad[0x1C];
    PMid() {}
};
class __declspec(novtable) CBase0 { public: virtual void v0() = 0; };
class CBase1 { public: virtual void v1(); CBase1() {} };
class CMid : public CBase0, public CBase1 {
public:
    void v0();
    char pad[0x1C];
    FArray1 a1;
    FArray2 a2;
    CMid() {}
};
class Child : public CMid {
public:
    FPreferencesInfo info;
    Child() {}
};
class Sub : public PMid {
public:
    Child c;
    Sub();
};
Sub::Sub() {}
