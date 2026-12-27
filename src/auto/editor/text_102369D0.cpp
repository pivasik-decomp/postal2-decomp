/* 1 function from 0x102369D0 to 0x10236A27, found by Ghidra. */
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
extern UClass D_103430B8;
extern const wchar_t D_102C23C4[],D_102C23D0[];
UObject* func_102369D0(UObject* object) {
    const wchar_t* objectName;
    if(object) {
        int valid=object->IsA(&D_103430B8);
        if(valid) return object;
        objectName=object->GetFullName(reinterpret_cast<wchar_t*>(valid));
    } else objectName=D_102C23C4;
    GError->Logf(D_102C23D0,objectName,(&D_103430B8)->GetName());
    return object;
}
