struct UClass;
struct UClassProperty {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UClassProperty::StaticClass() {
    return &PrivateStaticClass;
}
