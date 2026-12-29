struct UObject;
struct UNameProperty {
    void CopySingleValue(void* Dest, void* Src, UObject* SuperObject) const;
};
void UNameProperty::CopySingleValue(void* Dest, void* Src, UObject* SuperObject) const {
    *(int*)Dest = *(int*)Src;
}
