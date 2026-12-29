typedef int INT;
struct UProperty {
    unsigned char Pad[0x34];
    INT ArrayDim;
    INT ElementSize;
    INT GetSize() const;
};
INT UProperty::GetSize() const {
    return ArrayDim * ElementSize;
}
