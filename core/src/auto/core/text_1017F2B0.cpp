typedef int INT;
struct UIntProperty {
    INT Identical(const void* A, const void* B) const;
};
INT UIntProperty::Identical(const void* A, const void* B) const {
    return *(INT*)A == (B ? *(INT*)B : 0);
}
