struct UClass; struct UObject; struct FName { int i; }; struct FFeedbackContext;
struct UFactory {
    UObject* FactoryCreateNew(UClass* Class, UObject* InParent, FName Name, unsigned long Flags, UObject* Context, FFeedbackContext* Warn);
};
UObject* UFactory::FactoryCreateNew(UClass* Class, UObject* InParent, FName Name, unsigned long Flags, UObject* Context, FFeedbackContext* Warn) {
    return 0;
}
