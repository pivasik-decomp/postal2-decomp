typedef unsigned char BYTE;
typedef unsigned long DWORD;
typedef int INT;
struct UBoolProperty {
    BYTE Pad0[0x6C];
    DWORD BitMask;
    INT Identical(const void* A, const void* B) const;
};
INT UBoolProperty::Identical(const void* A, const void* B) const {
    return ((*(DWORD*)A ^ (B ? *(DWORD*)B : 0)) & BitMask) == 0;
}
