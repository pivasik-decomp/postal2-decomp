typedef unsigned char BYTE;
struct UObject;
struct FFrame {
    BYTE Pad0[0x0C];
    BYTE* Code;
    UObject* ReadObject();
};
UObject* FFrame::ReadObject() {
    UObject* Result = *(UObject**)Code;
    Code += sizeof(UObject*);
    return Result;
}
