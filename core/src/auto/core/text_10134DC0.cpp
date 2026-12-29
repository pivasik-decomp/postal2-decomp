struct UClass;
struct UNameProperty {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UNameProperty::StaticClass() {
    return &PrivateStaticClass;
}
