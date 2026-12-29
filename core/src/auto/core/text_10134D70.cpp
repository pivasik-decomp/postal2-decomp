struct UClass;
struct UFunction {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UFunction::StaticClass() {
    return &PrivateStaticClass;
}
