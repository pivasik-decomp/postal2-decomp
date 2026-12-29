typedef unsigned char BYTE;
typedef unsigned long DWORD;
struct UObject {
    BYTE Pad0[0x1C];
    DWORD ObjectFlags;
    void ClearFlags(DWORD NewFlags);
};
void UObject::ClearFlags(DWORD NewFlags) {
    ObjectFlags &= ~NewFlags;
}
