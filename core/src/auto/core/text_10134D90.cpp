struct UClass;
struct ULanguage {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* ULanguage::StaticClass() {
    return &PrivateStaticClass;
}
