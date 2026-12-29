struct UClass;
struct UTextBuffer {
    static UClass PrivateStaticClass;
    static UClass* StaticClass();
};
UClass* UTextBuffer::StaticClass() {
    return &PrivateStaticClass;
}
