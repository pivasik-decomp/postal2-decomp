struct UClass;
struct UByteProperty {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UByteProperty::StaticClass() {
    return &PrivateStaticClass;
}
