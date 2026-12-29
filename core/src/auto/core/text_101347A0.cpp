typedef unsigned char BYTE;
typedef int INT;
struct FArchive {
    BYTE Pad0[0x38];
    INT ArStopper;
    void SetStopper(INT Offset);
};
void FArchive::SetStopper(INT Offset) {
    ArStopper = Offset;
}
