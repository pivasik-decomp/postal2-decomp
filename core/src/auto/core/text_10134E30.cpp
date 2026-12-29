struct UClass;
struct UState {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UState::StaticClass() {
    return &PrivateStaticClass;
}
