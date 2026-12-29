struct UClass;
struct UDelegateProperty {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UDelegateProperty::StaticClass() {
    return &PrivateStaticClass;
}
