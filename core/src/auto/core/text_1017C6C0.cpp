struct UObject;
struct UByteProperty {
    void CopySingleValue(void* Dest, void* Src, UObject* SuperObject) const;
};
void UByteProperty::CopySingleValue(void* Dest, void* Src, UObject* SuperObject) const {
    *(unsigned char*)Dest = *(unsigned char*)Src;
}
