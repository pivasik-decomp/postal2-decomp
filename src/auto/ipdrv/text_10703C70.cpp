
class __declspec(dllimport) AInternetInfo {
public:
    AInternetInfo& operator=(const AInternetInfo&);
    unsigned char pad[0x268];
};

class AServerInfo : public AInternetInfo {
public:
    unsigned char f268;
    unsigned int f26c, f270, f274, f278, f27c;
    unsigned char f280;
    AServerInfo& operator=(const AServerInfo& o);
};

AServerInfo& AServerInfo::operator=(const AServerInfo& o) {
    AInternetInfo::operator=(o);
    f268 = o.f268;
    f26c = o.f26c;
    f270 = o.f270;
    f274 = o.f274;
    f278 = o.f278;
    f27c = o.f27c;
    f280 = o.f280;
    return *this;
}
