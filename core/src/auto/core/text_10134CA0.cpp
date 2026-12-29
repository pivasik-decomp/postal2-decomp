struct UClass;
struct UBoolProperty {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UBoolProperty::StaticClass() {
    return &PrivateStaticClass;
}
