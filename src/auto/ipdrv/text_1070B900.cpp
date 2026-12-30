
class IBase0 { public: virtual void f0(); char pad0[0x28 - 4]; };
class IBase28 { public: virtual void f28(); };
class __declspec(dllimport) UNetDriver : public IBase0, public IBase28 {
public:
    char pad1[0x9c - 0x2c];
    UNetDriver(const UNetDriver&);
};
class UTcpNetDriver : public UNetDriver {
public:
    unsigned int d1, d2, d3, d4;
    struct S16 { unsigned int x[4]; } s16;
    unsigned int d5;
    UTcpNetDriver(const UTcpNetDriver& o);
};
UTcpNetDriver::UTcpNetDriver(const UTcpNetDriver& o) : UNetDriver(o) {
    d1 = o.d1; d2 = o.d2; d3 = o.d3; d4 = o.d4;
    s16 = o.s16;
    d5 = o.d5;
}
