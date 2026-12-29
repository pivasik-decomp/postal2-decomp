typedef unsigned char BYTE;
typedef int INT;
extern "C" void appMemcpy(void* Dest, const void* Src, INT Count);
struct UObject;
struct UByteProperty {
    BYTE Pad0[0x34];
    INT ElementSize;
    void CopyCompleteValue(void* Dest, void* Src, UObject* SuperObject) const;
};
void UByteProperty::CopyCompleteValue(void* Dest, void* Src, UObject* SuperObject) const {
    if (ElementSize == 1)
        *(BYTE*)Dest = *(BYTE*)Src;
    else
        appMemcpy(Dest, Src, ElementSize);
}
