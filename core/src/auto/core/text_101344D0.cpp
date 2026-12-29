typedef unsigned char BYTE;
typedef unsigned long DWORD;
struct UObject {
    BYTE Pad0[0x1C];
    DWORD ObjectFlags;
    void SetFlags(DWORD NewFlags);
};
void UObject::SetFlags(DWORD NewFlags) {
    ObjectFlags |= NewFlags;
}
