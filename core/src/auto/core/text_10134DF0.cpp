struct UClass;
struct UObjectProperty {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UObjectProperty::StaticClass() {
    return &PrivateStaticClass;
}
