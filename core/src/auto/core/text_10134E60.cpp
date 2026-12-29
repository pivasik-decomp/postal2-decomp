struct UClass;
struct UStructProperty {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UStructProperty::StaticClass() {
    return &PrivateStaticClass;
}
