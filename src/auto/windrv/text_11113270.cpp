
class IBase0 { public: virtual void f0(); char pad0[0x28 - 4]; };
class IBase28 { public: virtual void f28(); };
class IBase2C { public: virtual void f2c(); };
class __declspec(dllimport) UViewport : public IBase0, public IBase28, public IBase2C {
public:
    char pad1[0x188 - 0x30];
    UViewport(const UViewport&);
};
struct S16 { unsigned int x[4]; };
struct S24 { unsigned int x[6]; };
#pragma pack(push, 4)
class UWindowsViewport : public UViewport {
public:
    unsigned int d0, d1, d2, d3, d4, d5, d6, d7, d8, d9, d10, d11, d12, d13;
    S16 s1c0;
    unsigned int d1d0;
    S16 s1d4;
    S24 s1e4;
    UWindowsViewport(const UWindowsViewport& o);
};
#pragma pack(pop)
UWindowsViewport::UWindowsViewport(const UWindowsViewport& o) : UViewport(o) {
    d0=o.d0; d1=o.d1; d2=o.d2; d3=o.d3; d4=o.d4; d5=o.d5; d6=o.d6;
    d7=o.d7; d8=o.d8; d9=o.d9; d10=o.d10; d11=o.d11; d12=o.d12; d13=o.d13;
    s1c0 = o.s1c0;
    d1d0 = o.d1d0;
    s1d4 = o.s1d4;
    s1e4 = o.s1e4;
}
