struct UClass;
struct UIntProperty {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UIntProperty::StaticClass() {
    return &PrivateStaticClass;
}
