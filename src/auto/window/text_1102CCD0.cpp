#include "common.h"
class __declspec(dllimport) FString { public: void* D; int N, M; ~FString(); };
class WWindow { public: virtual void v0() {} void MaybeDestroy(); ~WWindow(); char pad[0x38]; };
class Iface { public: virtual void iv0() {} };
struct M1 { char pad[0x90]; ~M1(); };
struct M2 { char pad[0x28]; ~M2(); };
class Base1 : public WWindow, public Iface { public: char pad0[0x04]; M1 m1; };
class Base2 : public Base1 { public: M2 m2; ~Base2() { MaybeDestroy(); } };
struct WMBase { char pad[0x3c]; ~WMBase(); };
struct WMem : WMBase { FString s; char pad1[0x14]; ~WMem() {} };
struct M3 { ~M3(); };
struct WMem2 : WMem { M3 m3; ~WMem2() {} };
class Sub : public Base2 { public: WMem2 wm; ~Sub() { MaybeDestroy(); } };
void force_it() { Base2 b; Sub s; }
