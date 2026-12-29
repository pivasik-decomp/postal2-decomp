typedef unsigned char BYTE;
typedef int INT;
struct UByteProperty {
    INT Identical(const void* A, const void* B) const;
};
INT UByteProperty::Identical(const void* A, const void* B) const {
    return *(BYTE*)A == (B ? *(BYTE*)B : 0);
}
