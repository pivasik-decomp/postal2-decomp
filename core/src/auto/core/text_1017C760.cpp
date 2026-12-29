struct UObject;
struct UFloatProperty {
    void CopySingleValue(void* Dest, void* Src, UObject* SuperObject) const;
};
void UFloatProperty::CopySingleValue(void* Dest, void* Src, UObject* SuperObject) const {
    *(float*)Dest = *(float*)Src;
}
