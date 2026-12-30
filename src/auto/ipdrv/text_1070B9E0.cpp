
class IBase0 { public: virtual void f0(); char pad0[0x28 - 4]; };
class IBase28 { public: virtual void f28(); };
class IBase2C { public: virtual void f2c(); };
class __declspec(dllimport) UNetConnection : public IBase0, public IBase28, public IBase2C {
public:
    char pad1[0x3ef0 - 0x30];
    UNetConnection(const UNetConnection&);
};
#pragma pack(push, 4)
class UTcpipConnection : public UNetConnection {
public:
    struct S16 { unsigned int x[4]; } s16;
    unsigned int d1, d2, d3;
    double dbl;
    UTcpipConnection(const UTcpipConnection& o);
};
#pragma pack(pop)
UTcpipConnection::UTcpipConnection(const UTcpipConnection& o) : UNetConnection(o) {
    s16 = o.s16;
    d1=o.d1; d2=o.d2; d3=o.d3;
    dbl=o.dbl;
}
