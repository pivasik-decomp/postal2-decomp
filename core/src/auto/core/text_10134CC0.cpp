struct UClass;
struct UClass {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UClass::StaticClass() {
    return &PrivateStaticClass;
}
