struct UClass;
struct UField {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UField::StaticClass() {
    return &PrivateStaticClass;
}
