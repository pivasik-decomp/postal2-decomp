struct UClass;
struct UExporter {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UExporter::StaticClass() {
    return &PrivateStaticClass;
}
