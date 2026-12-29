struct ULevel; struct UClass; struct UObject; struct FName { int i; }; struct FFeedbackContext;
struct UFactory {
    UObject* FactoryCreateText(ULevel* InLevel, UClass* Class, UObject* InParent, FName Name, unsigned long Flags, UObject* Context, const wchar_t* Type, const wchar_t*& Buffer, const wchar_t* BufferEnd, FFeedbackContext* Warn);
};
UObject* UFactory::FactoryCreateText(ULevel* InLevel, UClass* Class, UObject* InParent, FName Name, unsigned long Flags, UObject* Context, const wchar_t* Type, const wchar_t*& Buffer, const wchar_t* BufferEnd, FFeedbackContext* Warn) {
    return 0;
}
