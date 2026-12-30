
#pragma pack(push, 4)
struct F16 { unsigned int a, b, c, d; };
class __declspec(dllimport) UNetConnection {
public:
    UNetConnection& operator=(const UNetConnection&);
    unsigned char pad[0x3ef0];
};
class UTcpipConnection : public UNetConnection {
public:
    F16 f3ef0;
    unsigned int f3f00, f3f04, f3f08;
    double f3f0c;
    UTcpipConnection& operator=(const UTcpipConnection& o);
};
#pragma pack(pop)
UTcpipConnection& UTcpipConnection::operator=(const UTcpipConnection& o) {
    UNetConnection::operator=(o);
    f3ef0 = o.f3ef0;
    f3f00 = o.f3f00;
    f3f04 = o.f3f04;
    f3f08 = o.f3f08;
    f3f0c = o.f3f0c;
    return *this;
}
