class FName { int i; };
class ULevel; class UObject; class UFactory; class FFeedbackContext; class UClass;
class UTextBuffer {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
class UFactory {
public:
    __declspec(dllimport) static UObject* StaticImportObject(
        ULevel* Level, UClass* Cls, UObject* InOuter, FName Name, unsigned long Flags,
        const wchar_t* Filename, const wchar_t* Parms, UFactory* Factory,
        const wchar_t* Parms2, FFeedbackContext* Warn);
};
extern "C" UObject* __cdecl text_1024C4E0(
    ULevel* a1, UObject* a2, FName a3, unsigned long a4,
    const wchar_t* a5, const wchar_t* a6, UFactory* a7,
    const wchar_t* a8, FFeedbackContext* a9) {
    return UFactory::StaticImportObject(a1, UTextBuffer::StaticClass(), a2, a3, a4, a5, a6, a7, a8, a9);
}
