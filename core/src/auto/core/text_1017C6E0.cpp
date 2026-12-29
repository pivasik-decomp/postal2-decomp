struct FScriptDelegate {
    void* Object;
    int FunctionName;
};
struct UObject;
struct UDelegateProperty {
    void CopySingleValue(void* Dest, void* Src, UObject* SuperObject) const;
};
void UDelegateProperty::CopySingleValue(void* Dest, void* Src, UObject* SuperObject) const {
    *(FScriptDelegate*)Dest = *(FScriptDelegate*)Src;
}
