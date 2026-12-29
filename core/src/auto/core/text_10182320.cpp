struct UProperty {
    char pad0[0x20];
    int Name;
    char pad1[0x10];
    int ArrayDim;
    int ElementSize;
    unsigned int PropertyFlags;
    int RepOffset;
    int Port() const;
};
int UProperty::Port() const { return ElementSize * ArrayDim != 0 && (RepOffset != 0 || !(PropertyFlags & 0x3000)) && Name != 0x2A5; }
