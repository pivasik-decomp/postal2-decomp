class ULevel;
class UClass;
class UObject;
class FFeedbackContext;
struct FName { int Index; };
class UTextBuffer {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
class UFactory {
public:
    __declspec(dllimport) static UObject* StaticImportObject(
        ULevel* Level, UClass* Class, UObject* InOuter, FName Name,
        unsigned long Flags, const wchar_t* Filename, UObject* Context,
        UFactory* Factory, const wchar_t* Parms, FFeedbackContext* Warn);
};
extern "C" UObject* func_104A00C0(
    ULevel* Level, UObject* InOuter, FName Name, unsigned long Flags,
    const wchar_t* Filename, UObject* Context, UFactory* Factory,
    const wchar_t* Parms, FFeedbackContext* Warn) {
    return UFactory::StaticImportObject(Level, UTextBuffer::StaticClass(),
        InOuter, Name, Flags, Filename, Context, Factory, Parms, Warn);
}
