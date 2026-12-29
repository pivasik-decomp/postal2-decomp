struct UClass; struct UObject; struct FName { int i; }; struct FFeedbackContext;
struct UFactory {
    UObject* FactoryCreateBinary(UClass* Class, UObject* InParent, FName Name, unsigned long Flags, UObject* Context, const wchar_t* Type, const unsigned char*& Buffer, const unsigned char* BufferEnd, FFeedbackContext* Warn);
};
UObject* UFactory::FactoryCreateBinary(UClass* Class, UObject* InParent, FName Name, unsigned long Flags, UObject* Context, const wchar_t* Type, const unsigned char*& Buffer, const unsigned char* BufferEnd, FFeedbackContext* Warn) {
    return 0;
}
