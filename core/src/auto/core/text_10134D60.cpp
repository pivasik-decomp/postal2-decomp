struct UClass;
struct UFloatProperty {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UFloatProperty::StaticClass() {
    return &PrivateStaticClass;
}
