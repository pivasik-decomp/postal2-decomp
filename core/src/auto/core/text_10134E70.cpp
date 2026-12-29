struct UClass;
struct USubsystem {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* USubsystem::StaticClass() {
    return &PrivateStaticClass;
}
