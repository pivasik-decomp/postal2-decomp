struct FSub12 { int v, b12, c12; };
struct FSubC { int a, b, c; FSubC& operator=(const FSubC& O); };
struct FWrap : public FSub12, public FSubC {
    FWrap& operator=(const FWrap& O);
};
FWrap& FWrap::operator=(const FWrap& O) {
    const FWrap* p = &O;
    FSubC::operator=(*static_cast<const FSubC*>(p));
    b12 = p->b12;
    c12 = p->c12;
    return *this;
}
