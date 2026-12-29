struct UClass;
struct UProperty {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UProperty::StaticClass() {
    return &PrivateStaticClass;
}
