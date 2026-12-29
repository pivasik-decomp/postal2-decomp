struct Raw16 { int A, B, C, D; };
struct FSphere : public Raw16 {
    FSphere& operator=(const FSphere& Other);
};
FSphere& FSphere::operator=(const FSphere& Other) {
    Raw16::operator=(Other);
    return *this;
}
