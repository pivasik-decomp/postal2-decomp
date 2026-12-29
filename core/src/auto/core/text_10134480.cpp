typedef unsigned char BYTE;
struct UClass;
struct UObject {
    BYTE Pad0[0x24];
    UClass* Class;
    void SetClass(UClass* NewClass);
};
void UObject::SetClass(UClass* NewClass) {
    Class = NewClass;
}
