struct UClass;
struct UStruct {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UStruct::StaticClass() {
    return &PrivateStaticClass;
}
