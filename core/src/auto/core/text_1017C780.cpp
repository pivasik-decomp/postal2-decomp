struct UObject;
struct UIntProperty {
    void CopySingleValue(void* Dest, void* Src, UObject* SuperObject) const;
};
void UIntProperty::CopySingleValue(void* Dest, void* Src, UObject* SuperObject) const {
    *(int*)Dest = *(int*)Src;
}
