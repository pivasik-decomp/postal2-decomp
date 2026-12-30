
struct F16 { unsigned int a, b, c, d; };
class __declspec(dllimport) UNetDriver {
public:
    UNetDriver& operator=(const UNetDriver&);
    unsigned char pad[0x9c];
};

class UTcpNetDriver : public UNetDriver {
public:
    unsigned int f9c, fa0, fa4, fa8;
    F16 fac;
    unsigned int fbc;
    UTcpNetDriver& operator=(const UTcpNetDriver& o);
};

UTcpNetDriver& UTcpNetDriver::operator=(const UTcpNetDriver& o) {
    UNetDriver::operator=(o);
    f9c = o.f9c;
    fa0 = o.fa0;
    fa4 = o.fa4;
    fa8 = o.fa8;
    fac = o.fac;
    fbc = o.fbc;
    return *this;
}
