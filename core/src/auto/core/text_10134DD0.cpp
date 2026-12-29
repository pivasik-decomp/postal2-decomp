struct UClass;
struct UObject {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UObject::StaticClass() {
    return &PrivateStaticClass;
}
