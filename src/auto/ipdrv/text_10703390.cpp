
class __declspec(dllimport) AInternetInfo {
public:
    virtual void v0();
    char pad[0x268 - 4];
    AInternetInfo(const AInternetInfo&);
};
class AInternetSub : public AInternetInfo {
public:
    unsigned char b1;
    unsigned int d1, d2, d3, d4, d5;
    unsigned char b2;
    AInternetSub(const AInternetSub& o);
};
AInternetSub::AInternetSub(const AInternetSub& o) : AInternetInfo(o) {
    b1 = o.b1;
    d1 = o.d1;
    d2 = o.d2;
    d3 = o.d3;
    d4 = o.d4;
    d5 = o.d5;
    b2 = o.b2;
}
