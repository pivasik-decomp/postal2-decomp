struct UObject;
struct UObjectProperty {
    void CopySingleValue(void* Dest, void* Src, UObject* SuperObject) const;
};
void UObjectProperty::CopySingleValue(void* Dest, void* Src, UObject* SuperObject) const {
    *(void**)Dest = *(void**)Src;
}
