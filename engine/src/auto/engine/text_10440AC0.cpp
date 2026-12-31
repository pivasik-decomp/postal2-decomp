struct FBase { int a; FBase& operator=(const FBase& O); };
struct FObj40AC0 : public FBase {
    FObj40AC0& operator=(const FObj40AC0& O);
    FBase& GetBase(const FObj40AC0& O);
};
FObj40AC0& FObj40AC0::operator=(const FObj40AC0& O) {
    if (this != &O) {
        const FBase& r = GetBase(O);
        FBase::operator=(r);
    }
    return *this;
}
