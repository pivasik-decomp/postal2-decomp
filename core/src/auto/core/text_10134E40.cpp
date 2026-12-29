struct UClass;
struct UStrProperty {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UStrProperty::StaticClass() {
    return &PrivateStaticClass;
}
