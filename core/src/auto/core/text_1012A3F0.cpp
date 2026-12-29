typedef unsigned char BYTE;
typedef int INT;
typedef int UBOOL;
struct FArchive {
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3();
    virtual void V4(); virtual void V5(); virtual void V6(); virtual void V7();
    virtual void V8(); virtual void V9();
    virtual INT Tell();
    BYTE Pad0[0x38 - 0x04];
    INT ArStopper;
    UBOOL AtStopper();
};
UBOOL FArchive::AtStopper() {
    INT Pos = Tell();
    return Pos != -1 && ArStopper != -1 && Pos >= ArStopper;
}
