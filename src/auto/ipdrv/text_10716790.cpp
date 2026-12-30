struct IpInfo {
    unsigned short A;
    unsigned short B;
    unsigned int Addr;
};
int IpInfoEq(const IpInfo* x, const IpInfo* y) {
    return x->Addr == y->Addr && x->B == y->B && x->A == y->A;
}
