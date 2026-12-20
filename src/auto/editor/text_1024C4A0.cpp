#include "common.h"

class UClass;
class ULevel;
class FName { public: u32 Index; };
class FFeedbackContext;
class UObject;
class UStaticMesh {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UFactory {
public:
    __declspec(dllimport) static UObject * __cdecl StaticImportObject(
        ULevel *Level, UClass *Class, UClass *Class2, FName Name,
        unsigned long Flags, const wchar_t *Filename, UClass *a7, UObject *Outer,
        int a9, FFeedbackContext *Warn);
};
UObject *__cdecl func_1024C4A0(ULevel *Level, UClass *a2, FName a3, unsigned long a4,
    const wchar_t *a5, UClass *a6, UObject *a7, int a8, FFeedbackContext *a9) {
    return UFactory::StaticImportObject(Level, UStaticMesh::StaticClass(), a2, a3, a4, a5, a6, a7, a8, a9);
}
