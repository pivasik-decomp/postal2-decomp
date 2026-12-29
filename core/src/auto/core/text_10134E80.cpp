struct UClass;
struct USystem {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* USystem::StaticClass() {
    return &PrivateStaticClass;
}
