typedef unsigned char BYTE;
typedef int INT;
extern "C" void appMemcpy(void* Dest, const void* Src, INT Count);
struct UObject;
struct UProperty {
    BYTE Pad0[0x38];
    INT ElementSize;
    void CopySingleValue(void* Dest, void* Src, UObject* SuperObject) const;
};
void UProperty::CopySingleValue(void* Dest, void* Src, UObject* SuperObject) const {
    appMemcpy(Dest, Src, ElementSize);
}
