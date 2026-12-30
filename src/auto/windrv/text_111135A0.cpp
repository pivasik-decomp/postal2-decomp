
#pragma pack(push, 4)
class __declspec(dllimport) UClient {
public:
    UClient& operator=(const UClient&);
    unsigned char pad[0x88];
};
class __declspec(dllimport) FNotifyHook {
public:
    FNotifyHook& operator=(const FNotifyHook&);
    unsigned char pad[4];
};
class UWindowsClient : public UClient, public FNotifyHook {
public:
    unsigned int f8c, f90, f94, f98, f9c, fa0, fa4, fa8;
    unsigned int fac, fb0, fb4, fb8, fbc, fc0, fc4, fc8, fcc;
    unsigned short fd0, fd2, fd4, fd6;
    UWindowsClient& operator=(const UWindowsClient& o);
};
#pragma pack(pop)
UWindowsClient& UWindowsClient::operator=(const UWindowsClient& o) {
    UClient::operator=(o);
    FNotifyHook::operator=(o);
    f8c = o.f8c; f90 = o.f90; f94 = o.f94; f98 = o.f98;
    f9c = o.f9c; fa0 = o.fa0; fa4 = o.fa4; fa8 = o.fa8;
    fac = o.fac; fb0 = o.fb0; fb4 = o.fb4; fb8 = o.fb8;
    fbc = o.fbc; fc0 = o.fc0; fc4 = o.fc4; fc8 = o.fc8;
    fcc = o.fcc;
    fd0 = o.fd0; fd2 = o.fd2; fd4 = o.fd4; fd6 = o.fd6;
    return *this;
}
