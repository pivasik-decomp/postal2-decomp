struct UClass;
struct UFactory {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UFactory::StaticClass() {
    return &PrivateStaticClass;
}
