/* 1 function from 0x11111350 to 0x111113A7, found by Ghidra. */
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
extern UClass D_1115BAE8;
extern const wchar_t D_11121B70[],D_11121B7C[];
UObject* func_11111350(UObject* object) {
    const wchar_t* objectName;
    if(object) {
        int valid=object->IsA(&D_1115BAE8);
        if(valid) return object;
        objectName=object->GetFullName(reinterpret_cast<wchar_t*>(valid));
    } else objectName=D_11121B70;
    GError->Logf(D_11121B7C,objectName,(&D_1115BAE8)->GetName());
    return object;
}
