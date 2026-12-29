typedef unsigned char BYTE;
struct FName { int Index; };
struct UObject {
    BYTE Pad0[0x20];
    FName Name;
    FName GetFName() const;
};
FName UObject::GetFName() const {
    return Name;
}
