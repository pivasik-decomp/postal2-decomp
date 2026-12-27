/* 1 function from 0x1100FC60 to 0x1100FCBC, found by Ghidra. */
#include "common.h"

class UClass;
class UObject {
public:
    __declspec(dllimport) int IsA(UClass*) const;
    __declspec(dllimport) const wchar_t* GetName() const;
    __declspec(dllimport) const wchar_t* GetFullName(wchar_t*) const;
};
class UClass : public UObject {};
class FOutputDevice {
public: __declspec(dllimport) void Logf(const wchar_t*,...);
};
class FOutputDeviceError : public FOutputDevice {};
extern __declspec(dllimport) FOutputDeviceError* GError;
class UObjectProperty {public: __declspec(dllimport) static UClass* StaticClass();};
extern const wchar_t D_1104EB7C[],D_1104EB88[];
UObject* func_1100FC60(UObject* object) {
    const wchar_t* objectName;
    if(object) {
        int valid=object->IsA(UObjectProperty::StaticClass());
        if(valid) return object;
        objectName=object->GetFullName(reinterpret_cast<wchar_t*>(valid));
    } else objectName=D_1104EB7C;
    GError->Logf(D_1104EB88,objectName,(UObjectProperty::StaticClass())->GetName());
    return object;
}
