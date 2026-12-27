/* 1 function from 0x10275720 to 0x1027577C, found by Ghidra. */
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
class UFunction {public: __declspec(dllimport) static UClass* StaticClass();};
extern const wchar_t D_102C23C4[],D_102C23D0[];
UObject* func_10275720(UObject* object) {
    const wchar_t* objectName;
    if(object) {
        int valid=object->IsA(UFunction::StaticClass());
        if(valid) return object;
        objectName=object->GetFullName(reinterpret_cast<wchar_t*>(valid));
    } else objectName=D_102C23C4;
    GError->Logf(D_102C23D0,objectName,(UFunction::StaticClass())->GetName());
    return object;
}
