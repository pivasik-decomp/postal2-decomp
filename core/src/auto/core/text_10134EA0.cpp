struct UClass;
struct UTextBufferFactory {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UTextBufferFactory::StaticClass() {
    return &PrivateStaticClass;
}
