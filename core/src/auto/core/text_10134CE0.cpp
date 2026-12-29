struct UClass;
struct UCommandlet {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UCommandlet::StaticClass() {
    return &PrivateStaticClass;
}
