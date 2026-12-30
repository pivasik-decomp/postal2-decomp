
class __declspec(dllimport) UClient {
public:
    virtual void f0();
    char pad0[0x88 - 4];
    UClient(const UClient&);
};
class __declspec(dllimport) FNotifyHook {
public:
    virtual void nh0();
    FNotifyHook(const FNotifyHook&);
};
struct S12 { unsigned int a, b, c; };
class UWindowsClient : public UClient, public FNotifyHook {
public:
    unsigned int d8c, d90, d94, d98, d9c, da0, da4, da8;
    S12 sac;
    S12 sb8;
    unsigned int dc4, dc8, dcc;
    unsigned short wd0, wd2, wd4, wd6;
    UWindowsClient(const UWindowsClient& o);
};
UWindowsClient::UWindowsClient(const UWindowsClient& o)
    : UClient(o), FNotifyHook(o) {
    d8c = o.d8c; d90 = o.d90; d94 = o.d94; d98 = o.d98;
    d9c = o.d9c; da0 = o.da0; da4 = o.da4; da8 = o.da8;
    sac = o.sac;
    sb8 = o.sb8;
    dc4 = o.dc4; dc8 = o.dc8; dcc = o.dcc;
    wd0 = o.wd0; wd2 = o.wd2; wd4 = o.wd4; wd6 = o.wd6;
}
