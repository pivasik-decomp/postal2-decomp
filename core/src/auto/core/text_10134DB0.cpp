struct UClass;
struct UMapProperty {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UMapProperty::StaticClass() {
    return &PrivateStaticClass;
}
