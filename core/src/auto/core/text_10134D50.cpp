struct UClass;
struct UFixedArrayProperty {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UFixedArrayProperty::StaticClass() {
    return &PrivateStaticClass;
}
