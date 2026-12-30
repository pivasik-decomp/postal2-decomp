#pragma pack(push, 4)
class __declspec(dllimport) AGameInfo {
public:
    AGameInfo& operator=(const AGameInfo&);
    unsigned char pad[0x3c4];
};
class __declspec(dllimport) FString {
public:
    FString& operator=(const FString&);
    unsigned char pad[12];
};
struct __declspec(dllimport) FStringNoInit {
    FStringNoInit& operator=(const FStringNoInit&);
    unsigned char pad[12];
};
struct FSub3970 {
    FSub3970& __thiscall operator=(const FSub3970&);
    unsigned char pad[12];
};
struct FSub39E0 {
    FSub39E0& __thiscall operator=(const FSub39E0&);
    unsigned char pad[12];
};
struct FArrElem {
    unsigned int f00;
    unsigned int f04;
    FString f08;
    unsigned int f14, f18, f1c, f20, f24;
    FArrElem& operator=(const FArrElem& o) {
        f00 = o.f00;
        f04 = o.f04;
        f08 = o.f08;
        f14 = o.f14;
        f18 = o.f18;
        f1c = o.f1c;
        f20 = o.f20;
        f24 = o.f24;
        return *this;
    }
};
class AFPSGameInfo : public AGameInfo {
public:
    unsigned int f3c4, f3c8, f3cc;
    unsigned int b0 : 1, b1 : 1;
    FSub3970 f3d4;
    FSub39E0 f3e0;
    unsigned int f3ec, f3f0;
    FArrElem f3f4[9];
    FStringNoInit f55c;
    unsigned int f568, f56c, f570, f574;
    AFPSGameInfo& operator=(const AFPSGameInfo& o);
};
#pragma pack(pop)
AFPSGameInfo& AFPSGameInfo::operator=(const AFPSGameInfo& o) {
    AGameInfo::operator=(o);
    f3c4 = o.f3c4;
    f3c8 = o.f3c8;
    f3cc = o.f3cc;
    b0 = o.b0;
    b1 = o.b1;
    f3d4 = o.f3d4;
    f3e0 = o.f3e0;
    f3ec = o.f3ec;
    f3f0 = o.f3f0;
    for (int i = 0; i < 9; ++i) {
        f3f4[i] = o.f3f4[i];
    }
    f55c = o.f55c;
    f568 = o.f568;
    f56c = o.f56c;
    f570 = o.f570;
    f574 = o.f574;
    return *this;
}
