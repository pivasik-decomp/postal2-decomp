class FWindowAnchor {
public:
    int a[8];
    FWindowAnchor operator=(const FWindowAnchor& o);
};
FWindowAnchor FWindowAnchor::operator=(const FWindowAnchor& o) {
    for (int i = 0; i < 8; i++) a[i] = o.a[i];
    return *this;
}
