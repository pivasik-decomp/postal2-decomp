struct IpInfo {
    unsigned short A;
    unsigned short B;
    unsigned int Addr;
};
int IpInfoEqShort(const IpInfo* x, const IpInfo* y) {
    return x->Addr == y->Addr && x->A == y->A;
}
