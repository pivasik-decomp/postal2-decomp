typedef unsigned char BYTE;
typedef int INT;
struct UStruct {
    BYTE Pad0[0x28];
    UStruct* SuperField;
    INT IsChildOf(const UStruct* SomeBase) const;
};
INT UStruct::IsChildOf(const UStruct* SomeBase) const {
    for (const UStruct* Struct = this; Struct; Struct = Struct->SuperField)
        if (Struct == SomeBase)
            return 1;
    return 0;
}
