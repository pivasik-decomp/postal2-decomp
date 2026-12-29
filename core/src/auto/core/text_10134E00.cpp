struct UClass;
struct UPackage {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UPackage::StaticClass() {
    return &PrivateStaticClass;
}
