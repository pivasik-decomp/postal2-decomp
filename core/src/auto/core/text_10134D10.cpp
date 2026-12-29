struct UClass;
struct UEnum {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UEnum::StaticClass() {
    return &PrivateStaticClass;
}
