#include "common.h"
class WBase { public: virtual void v0(); char pad[0x38]; WBase(const WBase&); ~WBase(); };
class __declspec(dllimport) FOutputDevice { public: virtual void v0(); FOutputDevice(const FOutputDevice&); };
class WLog0 : public WBase { public: int f3c; WLog0(const WLog0& o) : WBase(o), f3c(o.f3c) {} };
class WLog1 { public: virtual void v1(); };
class WLogMid : public WLog0 {
public:
    WLog1 w1;
    int f44; int f48;
    WLogMid(const WLogMid& o) : WLog0(o), w1(), f44(o.f44), f48(o.f48) {}
};
class WLog : public WLogMid {
public:
    int f4c;
    WLog(const WLog& o) : WLogMid(o), f4c(o.f4c) {}
};
struct Buf { int x[128]; };
class Sub0 : public WBase {
public:
    Sub0(const Sub0& o) : WBase(o) {}
};
class Sub : public Sub0, public FOutputDevice {
public:
    WLog log;
    int f90, f94, f98;
    Buf buf;
    int f29c;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o)
    : Sub0(o), FOutputDevice(o), log(o.log), f90(o.f90), f94(o.f94), f98(o.f98), buf(o.buf), f29c(o.f29c) {}
