struct UClass;
struct UObjectExporterT3D {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UObjectExporterT3D::StaticClass() {
    return &PrivateStaticClass;
}
