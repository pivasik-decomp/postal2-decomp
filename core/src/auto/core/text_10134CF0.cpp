struct UClass;
struct UConst {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UConst::StaticClass() {
    return &PrivateStaticClass;
}
