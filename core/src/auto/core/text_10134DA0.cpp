struct UClass;
struct ULinker {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* ULinker::StaticClass() {
    return &PrivateStaticClass;
}
