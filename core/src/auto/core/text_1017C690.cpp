struct UObject;
struct UBoolProperty {
    char pad[0x6C];
    unsigned int BitMask;
    void CopySingleValue(void* Dest, void* Src, UObject* SuperObject) const;
};
void UBoolProperty::CopySingleValue(void* Dest, void* Src, UObject* SuperObject) const {
    *(unsigned int*)Dest = (*(unsigned int*)Dest & ~BitMask) | (*(unsigned int*)Src & BitMask);
}
