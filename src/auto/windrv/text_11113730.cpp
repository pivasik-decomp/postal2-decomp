
#pragma pack(push, 4)
struct F16 { unsigned int a, b, c, d; };
class __declspec(dllimport) UViewport {
public:
    UViewport& operator=(const UViewport&);
    unsigned char pad[0x188];
};
class UWindowsViewport : public UViewport {
public:
    unsigned int f188, f18c, f190, f194, f198, f19c, f1a0, f1a4;
    unsigned int f1a8, f1ac, f1b0, f1b4, f1b8, f1bc;
    F16 f1c0;
    unsigned int f1d0, f1d4, f1d8, f1dc, f1e0, f1e4, f1e8, f1ec;
    unsigned int f1f0, f1f4, f1f8;
    UWindowsViewport& operator=(const UWindowsViewport& o);
};
#pragma pack(pop)
UWindowsViewport& UWindowsViewport::operator=(const UWindowsViewport& o) {
    UViewport::operator=(o);
    f188 = o.f188; f18c = o.f18c; f190 = o.f190; f194 = o.f194;
    f198 = o.f198; f19c = o.f19c; f1a0 = o.f1a0; f1a4 = o.f1a4;
    f1a8 = o.f1a8; f1ac = o.f1ac; f1b0 = o.f1b0; f1b4 = o.f1b4;
    f1b8 = o.f1b8; f1bc = o.f1bc;
    f1c0 = o.f1c0;
    f1d0 = o.f1d0; f1d4 = o.f1d4; f1d8 = o.f1d8; f1dc = o.f1dc;
    f1e0 = o.f1e0; f1e4 = o.f1e4; f1e8 = o.f1e8; f1ec = o.f1ec;
    f1f0 = o.f1f0; f1f4 = o.f1f4; f1f8 = o.f1f8;
    return *this;
}
