struct UClass;
struct UPackageMap {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UPackageMap::StaticClass() {
    return &PrivateStaticClass;
}
