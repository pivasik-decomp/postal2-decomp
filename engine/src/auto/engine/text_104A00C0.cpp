/* Batch 234 - ImportObject<UTextBuffer> (48 B) */
class ULevel;
class UClass;
class UObject;
class FFeedbackContext;
class FName { public: int Index; };
class UTextBuffer {
public:
    __declspec(dllimport) static UClass* StaticClass();
};
class UFactory {
public:
    __declspec(dllimport) static UObject* StaticImportObject(
        ULevel* Level, UClass* Class, UObject* InOuter, FName Name,
        unsigned long Flags, const wchar_t* Filename, UObject* Parms,
        UFactory* Factory, const wchar_t* Warn, FFeedbackContext* Context
    );
};
extern "C" UObject* __cdecl func_104A00C0(
    ULevel* Level, UObject* InOuter, FName Name,
    unsigned long Flags, const wchar_t* Filename, UObject* Parms,
    UFactory* Factory, const wchar_t* Warn, FFeedbackContext* Context
) {
    return UFactory::StaticImportObject(
        Level, UTextBuffer::StaticClass(), InOuter, Name,
        Flags, Filename, Parms, Factory, Warn, Context
    );
}
