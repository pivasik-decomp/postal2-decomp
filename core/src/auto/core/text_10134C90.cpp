struct UClass;
struct UArrayProperty {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UArrayProperty::StaticClass() {
    return &PrivateStaticClass;
}
