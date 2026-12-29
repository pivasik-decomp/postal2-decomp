typedef unsigned char BYTE;
typedef int INT;
struct UStruct {
    BYTE Pad0[0x40];
    INT PropertiesSize;
    void SetPropertiesSize(INT NewSize);
};
void UStruct::SetPropertiesSize(INT NewSize) {
    PropertiesSize = NewSize;
}
