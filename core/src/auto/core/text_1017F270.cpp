typedef int INT;
struct UFloatProperty {
    INT Identical(const void* A, const void* B) const;
};
INT UFloatProperty::Identical(const void* A, const void* B) const {
    return *(float*)A == (B ? *(float*)B : 0.f);
}
